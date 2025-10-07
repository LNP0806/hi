#include "b04_lib.h"

static string indentLevel;
CItem::CItem(const char* name, const int& size)
{
	_name = new char[strlen(name) + 1];
	strcpy_s(_name, strlen(name) + 1, name);

	_size = size;

	_isReadOnly = false;
	_isHidden = false;
}

CItem::~CItem()
{
	delete[] _name;
}

char* CItem::GetName() const
{
	return _name;
}

int CItem::GetSize() const
{
	return _size;
}

void CItem::SetSize(const int& size)
{
	_size = size;
}

void CItem::SetHidden(const bool& isHidden, const bool& isAlsoApplyToChildren)
{
	_isHidden = isHidden;
}

void CItem::Print(ostream& os) const
{
	os << _name << ", " << _size << ", " << "Read-Only: " << _isReadOnly << "Hidden: " << _isHidden;
}

void CItem::Print(const bool& isPrintHiddenItems) const
{
	if (_isHidden && !isPrintHiddenItems)
	{
		return;
	}
	cout << indentLevel << _name << ", " << _size << ", " << "Read-Only: " << _isReadOnly << ", Hidden: " << _isHidden << endl;
}

CFile::CFile(const char* name, const int& size) : CItem(name, size) {}

CFile::~CFile() {}

int CFile::GetSize() const
{
	return CItem::GetSize();
}

char* CFile::GetName() const
{
	return CItem::GetName();
}

void CFile::Print(ostream& os) const
{
	CItem::Print(os);
}

void CFile::Print(const bool& isPrintHiddenItems) const
{
	CItem::Print(isPrintHiddenItems);
}

CFolder::CFolder(const char* name) : CItem(name, 0) {}

CFolder::~CFolder() {}

int CFolder::GetSize() const
{
	return CItem::GetSize();
}

char* CFolder::GetName() const
{
	return CItem::GetName();
}

void CFolder::UpdateSize()
{
	int total = 0;
	for (int i = 0; i < _dsItem.size(); i++) {
		total += _dsItem[i]->GetSize();
	}
	SetSize(total);
}

void CFolder::Add(CItem* item)
{
	_dsItem.push_back(item);
	UpdateSize();
}

CItem* CFolder::FindByName(const char* name)
{
	CItem* p = nullptr;
	for (int i = 0; i < _dsItem.size(); i++) {
		if (strcmp(_dsItem[i]->GetName(), name) == 0)
		{
			return _dsItem[i];
		}
		CFolder* f = dynamic_cast<CFolder*>(_dsItem[i]);
		if (f != nullptr)
		{
			p = f->FindByName(name);
		}
	}
	return p;
}

CItem* CFolder::RemoveByName(const char* name)
{
	CItem* p = nullptr;
	for (int i = 0; i < _dsItem.size(); i++) {
		if (strcmp(_dsItem[i]->GetName(), name) == 0) {
			p = _dsItem[i];
			_dsItem.erase(_dsItem.begin() + i);
			UpdateSize();
			return p;
		}
		CFolder* f = dynamic_cast<CFolder*>(_dsItem[i]);
		if (f != nullptr) {
			p = f->RemoveByName(name);
			if (p != nullptr) {
				UpdateSize();
				return p;
			}
		}
	}
	return p;
}

void CFolder::SetHidden(const bool& isHidden, const bool& isAlsoApplyToChildren)
{
	CItem::SetHidden(isHidden, isAlsoApplyToChildren);

	if (isAlsoApplyToChildren)
	{
		for (int i = 0; i < _dsItem.size(); i++) {
			CFolder* f = dynamic_cast<CFolder*>(_dsItem[i]);
			if (f != nullptr)
			{
				f->SetHidden(isHidden, isAlsoApplyToChildren);
			}
			else
			{
				_dsItem[i]->SetHidden(isHidden, false);
			}
		}
	}
}

void CFolder::Print(ostream& os) const
{
	CItem::Print(os);
}

void CFolder::Print(const bool& isPrintHiddenItems) const
{
	CItem::Print(isPrintHiddenItems);

	indentLevel += "    ";
	for (int i = 0; i < _dsItem.size(); i++)
	{
		if (_dsItem[i] != nullptr) {
			_dsItem[i]->Print(isPrintHiddenItems);
		}
	}
	if (indentLevel.length() >= 1) 
	{
		indentLevel.erase(indentLevel.length() - 4);
	}
	else 
	{
		indentLevel.clear();
	}
}