#include "b05_lib.h"

FileSystem::FileSystem(const char* ten)
{
	_Ten = new char[strlen(ten) + 1];
	strcpy_s(_Ten, strlen(ten) + 1, ten);
}

FileSystem::~FileSystem()
{
	if (_Ten != NULL)
	{
		delete[] _Ten;
		_Ten = NULL;
	}
}

void FileSystem::XuatTen(ostream& os) const
{
	os << _Ten;
}

void FileSystem::Xuat(ostream& os) const
{
	os <<_Ten;
}

ostream& operator<<(ostream& os, const FileSystem& fs)
{
	fs.Xuat(os);
	return os;
}

TapTin::TapTin(const char* ten, const int& kich_thuc) : FileSystem(ten)
{
	_KichThuc = kich_thuc;
}

TapTin::~TapTin() {}

int TapTin::TinhKichThuc() const
{
	return _KichThuc;
}

void TapTin::XuatTen(ostream& os) const
{
	FileSystem::XuatTen(os);
}

void TapTin::Xuat(ostream& os) const
{
	FileSystem::Xuat(os);
	os << " (" << _KichThuc << " B)";
}

ostream& operator<<(ostream& os, const TapTin& tt)
{
	tt.Xuat(os);
	return os;
}

ThuMuc::ThuMuc(const char* ten) : FileSystem(ten) {}

ThuMuc::~ThuMuc()
{
	for (int i = 0; i < _n; i++)
	{
		delete _ds[i];
	}
}

void ThuMuc::ThemFile(FileSystem* fs)
{
	_ds[_n++] = fs;
}

int ThuMuc::DemTapTin() const
{
	int dem = 0;
	for (int i = 0; i < _n; i++)
	{
		TapTin* tt = dynamic_cast<TapTin*>(_ds[i]);
		if (tt)
			dem++;
	}
	return dem;
}

int ThuMuc::DemThuMuc() const
{
	int dem = 0;
	for (int i = 0; i < _n; i++)
	{
		ThuMuc* tm = dynamic_cast<ThuMuc*>(_ds[i]);
		if (tm)
			dem++;
	}
	return dem;
}

void ThuMuc::XuatTen(ostream& os) const
{
	FileSystem::XuatTen(os);
}

void ThuMuc::Xuat(ostream& os) const
{
	os << "[";
	FileSystem::Xuat(os);
	os << "]\n";
	for (int i = 0; i < _n; i++)
	{
		os << "\t" << *_ds[i] << endl;
	}
}

void ThuMuc::XuatTM(ostream& os,const int& level) const {
	for (int i = 0; i < level; ++i) os << "\t";
	os << "[";
	FileSystem::Xuat(os);
	os << "]\n";
	for (int i = 0; i < _n; ++i) {
		ThuMuc* tm = dynamic_cast<ThuMuc*>(_ds[i]);
		if (tm)
			tm->XuatTM(os, level + 1);
		else {
			for (int j = 0; j <= level; ++j) os << "\t";
			os << *_ds[i] << endl;
		}
	}
}

ODia::ODia(const char* ten)
{
	_Ten = new char[strlen(ten) + 1];
	strcpy_s(_Ten, strlen(ten) + 1, ten);
	_n = 0;
}

ODia::~ODia()
{
	if (_Ten != NULL)
	{
		delete[] _Ten;
		_Ten = NULL;
	}
}

void ODia::ThemFile(FileSystem* fs)
{
	_dsFile[_n++] = fs;
}

void ODia::Xuat(ostream& os) const
{
	os << "[" << _Ten << ":]\n";
	for (int i = 0; i < _n; i++)
	{
		ThuMuc* tm = dynamic_cast<ThuMuc*>(_dsFile[i]);
		if (tm)
			tm->XuatTM(os, 1);
		else
			os << "\t" << *_dsFile[i] << endl;
	}
}

ostream& operator<<(ostream& os, const ODia& od)
{
	od.Xuat(os);
	return os;
}