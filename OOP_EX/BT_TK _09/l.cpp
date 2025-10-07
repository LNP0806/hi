#include "l.h"

string FileSystem::getItemName() const {
    return itemName;
}

float File::getItemSize() const {
    return fileSize;
}

string File::getFileType() const {
    return fileType;
}

float Shortcut::getItemSize() const {
    return 1;
}

FileSystem* Shortcut::getLinkedItem() const {
    return linkedItem;
}

void File::display(ostream& os, int indent) const {
    os << string(indent, ' ') << fileType << " file: " << itemName
        << ", size: " << fileSize << "KB\n";
}

ostream& operator<<(ostream& os, const File& f) {
    f.display(os);
    return os;
}

void Shortcut::display(ostream& os, int indent) const {
    os << string(indent, ' ') << "Shortcut: " << itemName
        << " => " << (linkedItem ? linkedItem->getItemName() : "null")
        << " (1KB)\n";
}

ostream& operator<<(ostream& os, const Shortcut& ln) {
    ln.display(os);
    return os;
}

Folder::~Folder() {
    for (auto f : contents) {
        delete f;
    }
}

void Folder::addContent(FileSystem* content) {
    contents.push_back(content);
}

float Folder::getItemSize() const {
    float totalSize = 0.0;
    for (auto content : contents) {
        totalSize += content->getItemSize();
    }
    return totalSize;
}

const vector<FileSystem*>& Folder::getContents() const {
    return contents;
}

void Folder::display(ostream& os, int indent) const {
    os << string(indent, ' ') << "[Folder] " << getItemSize() << "KB: " << itemName << "\n";
    for (const FileSystem* content : contents) {
        content->display(os, indent + 2);
    }
}

ostream& operator<<(ostream& os, const Folder& dir) {
    dir.display(os);
    return os;
}

Storage::~Storage() {
    for (auto content : rootContents) {
        delete content;
    }
}

string Storage::getStorageName() const {
    return storageName;
}

void Storage::addRootContent(FileSystem* content) {
    rootContents.push_back(content);
}

float Storage::getFreeCapacity() const {
    return maxCapacity - getUsedCapacity();
}

const vector<FileSystem*>& Storage::getRootContents() {
    return rootContents;
}

float Storage::getUsedCapacity() const {
    float totalUsed = 0.0;
    for (auto content : rootContents) {
        totalUsed += content->getItemSize();
    }
    return totalUsed;
}

void Storage::display(ostream& os, int indent) const {
    os << string(indent, ' ') << storageName << ": " << getUsedCapacity()
        << "KB/" << maxCapacity << "KB (" << getFreeCapacity() << "KB free)\n";
    for (const FileSystem* content : rootContents) {
        content->display(os, indent + 2);
    }
}

ostream& operator<<(ostream& os, const Storage& st) {
    st.display(os);
    return os;
}

FileManager::~FileManager() {
    for (auto drive : drives) {
        delete drive;
    }
}

const vector<Storage*>& FileManager::getDrives() {
    return drives;
}

void FileManager::addStorage(Storage* drive) {
    drives.push_back(drive);
}

void FileManager::display(ostream& os) const {
    os << "--- File System Detail---\n";
    for (const Storage* drive : drives) {
        drive->display(os, 0);
    }
}

ostream& operator<<(ostream& os, const FileManager& fm) {
    fm.display(os);
    return os;
}