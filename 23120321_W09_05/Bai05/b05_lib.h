#ifndef _LIB05_
#define _LIB05_
#include <iostream>
#include <cstring>

using namespace std;

class FileSystem
{
private:
	char* _Ten;
public:
	FileSystem(const char* ten);
	virtual ~FileSystem();
	virtual void XuatTen(ostream& os) const = 0;
	virtual void Xuat(ostream& os) const = 0;
	friend ostream& operator<<(ostream& os, const FileSystem& fs);
};

class TapTin : public FileSystem
{
private:
	int _KichThuc;
public:
	TapTin(const char* ten,const int& kichthuc);
	~TapTin();
	int TinhKichThuc() const;
	void XuatTen(ostream& os) const override;
	void Xuat(ostream& os) const override;
	friend ostream& operator<<(ostream& os, const TapTin& tt);
};

class ThuMuc : public FileSystem
{
private:
	FileSystem* _ds[100];
	int _n;
public:
	ThuMuc(const char* ten);
	~ThuMuc();
	void ThemFile(FileSystem* f);
	int DemTapTin() const;
	int DemThuMuc() const;
	void XuatTen(ostream& os) const override;
	void Xuat(ostream& os) const override;
	void XuatTM(ostream& os, const int& level) const;
};

class ODia
{
private:
	char* _Ten;
	FileSystem* _dsFile[100];
	int _n;
public:
	ODia(const char* ten);
	~ODia();
	void ThemFile(FileSystem* f);
	void Xuat(ostream& os) const;
	friend ostream& operator<<(ostream& os, const ODia& od);
};
#endif // !_LIB05_
