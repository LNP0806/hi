#ifndef _LIB_H
#define _LIB_H

#include <vector>
#include <iostream>
#include <string>

using namespace std;

class FileSystem {
protected:
    string itemName;
public:
    FileSystem(const string& name) : itemName(name) {}
    virtual ~FileSystem() {}
    string getItemName() const;
    virtual float getItemSize() const = 0;
    virtual void display(ostream&, int indent = 0) const = 0;
};

class File : public FileSystem {
private:
    float fileSize;
    string fileType;
public:
    File(const string& name, const float size, const string type) : FileSystem(name), fileSize(size), fileType(type) {}
    float getItemSize() const override;
    string getFileType() const;
    void display(ostream&, int indent = 0) const override;
    friend ostream& operator<<(ostream&, const File&);
};

class Shortcut : public FileSystem {
private:
    FileSystem* linkedItem;
public:
    Shortcut(const string& name, FileSystem* target) : FileSystem(name), linkedItem(target) {}
    FileSystem* getLinkedItem() const;
    float getItemSize() const override;
    void display(ostream&, int indent = 0) const override;
    friend ostream& operator<<(ostream&, const Shortcut&);
};

class Folder : public FileSystem {
private:
    vector<FileSystem*> contents;
public:
    Folder(const string& name) : FileSystem(name) {}
    ~Folder();

    void addContent(FileSystem*);
    float getItemSize() const override;
    const vector<FileSystem*>& getContents() const;
    void display(ostream&, int indent = 0) const override;
    friend ostream& operator<<(ostream&, const Folder&);
};

class Storage {
private:
    string storageName;
    float maxCapacity;
    vector<FileSystem*> rootContents;
public:
    Storage(const string& name, const float capacity) : storageName(name), maxCapacity(capacity) {}
    ~Storage();

    string getStorageName() const;
    void addRootContent(FileSystem*);
    float getUsedCapacity() const;
    float getFreeCapacity() const;
    const vector<FileSystem*>& getRootContents();
    void display(ostream&, int indent = 0) const;
    friend ostream& operator<<(ostream&, const Storage&);
};

class FileManager {
private:
    vector<Storage*> drives;
public:
    ~FileManager();

    void addStorage(Storage* drive);
    const vector<Storage*>& getDrives();
    void display(ostream& os) const;
    friend ostream& operator<<(ostream& os, const FileManager& fm);
};
#endif // !_LIB_H#pragma once
