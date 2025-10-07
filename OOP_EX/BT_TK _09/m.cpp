#include "l.h"

int main() {
    FileManager fm;

    Storage* drive1 = new Storage("A", 1000); // 1000 KB

    File* file1 = new File("text.txt", 100, "text");
    File* file2 = new File("picture.png", 200, "binary");

    Folder* dir1 = new Folder("My picture");
    dir1->addContent(file1);
    dir1->addContent(new Shortcut("picture", file2));

    Folder* dir2 = new Folder("Practice");
    dir2->addContent(file2);
    dir2->addContent(dir1);

    drive1->addRootContent(dir2);

    fm.addStorage(drive1);

    cout << "Used Capacity on " << drive1->getStorageName() << ": " << drive1->getUsedCapacity() << " KB\n";
    cout << "Free Capacity on " << drive1->getStorageName() << ": " << drive1->getFreeCapacity() << " KB\n";
    cout << fm << endl;
    return 0;
}