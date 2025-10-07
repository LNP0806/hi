#ifndef _LIB04_
#define _LIB04_
#include <iostream>
#include <cstring>
#include <vector>
#include <string>

using namespace std;

class CItem
{
private:
	char* _name;
	int _size;
	bool _isReadOnly;
	bool _isHidden;
public:
	CItem(const char* name, const int& size);
	virtual ~CItem();

	virtual int GetSize() const;
	virtual char* GetName() const;
	void SetSize(const int& size);
	virtual void SetHidden(const bool& isHidden, const bool& isAlsoApplyToChildren);

	virtual void Print(ostream& os) const;
	virtual void Print(const bool& isPrintHiddenItems) const;
};

class CFile : public CItem
{
public:
	CFile(const char* name, const int& size);
	~CFile();

	int GetSize() const override;
	char* GetName() const override;

	void Print(ostream& os) const override;
	void Print(const bool& isPrintHiddenItems) const override;
};

class CFolder : public CItem
{
private:
	vector<CItem*> _dsItem;
public:
	CFolder(const char* name);
	~CFolder();

	int GetSize() const override;
	char* GetName() const override;
	void UpdateSize();
	void Add(CItem* item);
	CItem* FindByName(const char* name);
	CItem* RemoveByName(const char* name);
	void SetHidden(const bool& isHidden, const bool& isAlsoApplyToChildren) override;

	void Print(ostream& os) const override;
	void Print(const bool& isPrintHiddenItems) const override;
};
#endif // !_LIB04_
