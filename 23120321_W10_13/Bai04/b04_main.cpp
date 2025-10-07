#include "b04_lib.h"

int main() {
    CFolder C("C");
    CFolder System("System");
    CFolder Windows("Windows");
    CFile a_txt("a.txt", 123);
    CFile b_doc("b.doc", 456);
    System.Add(&a_txt);
    Windows.Add(&b_doc);
    C.Add(&System);
    C.Add(&Windows);

    cout << "Content of folder C ->" << endl;
    bool isPrintHiddenItems = false;
    C.Print(isPrintHiddenItems);

    CItem* p = C.RemoveByName("System");
    cout << "Content of folder C after removing folder System ->" << endl;
    C.Print(false);

    p = C.FindByName("b.doc");
    if (p != NULL) {
        cout << "b.doc is found in folder C" << endl;
    }
    else {
        cout << "b.doc is not found" << endl;
    }

    p = C.FindByName("a.txt");
    if (p != NULL) {
        cout << "a.txt is found" << endl;
    }
    else {
        cout << "a.txt is not found" << endl;
    }

    p = C.FindByName("Windows");
    bool isHidden;
    bool isAlsoApplyToChildren;
    if (p != nullptr)
    {
        cout << "Folder Windows is folder. Content of folder Windows ->" << endl;
        isHidden = true;
        isAlsoApplyToChildren = false;

        p->SetHidden(isHidden, isAlsoApplyToChildren);
        p->Print(false);

        isAlsoApplyToChildren = true;
        p->SetHidden(isHidden, isAlsoApplyToChildren);
        p->Print(false);
    }
    else
    {
        cout << "Folder Windows is not found" << endl;
    }

    return 0;
}
