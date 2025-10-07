#include "b05_lib.h"

Hinh::Hinh() {}

Hinh::~Hinh() {}

double Hinh::tinhDienTich() const
{
	return 0;
}

double Hinh::tinhChuVi() const
{
	return 0;
}

double Hinh::tinhDienTichXQ() const
{
	return 0;
}

double Hinh::tinhTheTich() const
{
	return 0;
}

void Hinh::Xuat(ostream&) const {}

ostream& operator<<(ostream& os, const Hinh& h)
{
	h.Xuat(os);
	return os;
}

HinhTron::HinhTron() : Hinh(), _BanKinh(0) {}

HinhTron::HinhTron(const double& banKinh) : Hinh()
{
	_BanKinh = banKinh;
}
HinhTron::~HinhTron() {}

double HinhTron::tinhDienTich() const
{
	return pi * _BanKinh * _BanKinh;
}

double HinhTron::tinhChuVi() const
{
	return 2 * pi * _BanKinh;
}

void HinhTron::Xuat(ostream& os) const
{
	os << "Hinh Tron ";
	os << "[P = " << tinhChuVi() << ", S = " << tinhDienTich() << "]";
}

ostream& operator<<(ostream& os, const HinhTron& h)
{
	h.Xuat(os);
	return os;
}

HinhTamGiacDeu::HinhTamGiacDeu() : Hinh(), _Canh(0) {}

HinhTamGiacDeu::HinhTamGiacDeu(const double& canh) : Hinh()
{
	_Canh = canh;
}

HinhTamGiacDeu::~HinhTamGiacDeu() {}

double HinhTamGiacDeu::tinhDienTich() const
{
	return (_Canh * _Canh * sqrt(3)) / 4;
}

double HinhTamGiacDeu::tinhChuVi() const
{
	return _Canh * 3;
}

void HinhTamGiacDeu::Xuat(ostream& os) const
{
	os << "Hinh Tam Giac Deu ";
	os << "[P = " << tinhChuVi() << ", S = " << tinhDienTich() << "]";
}

ostream& operator<<(ostream& os, const HinhTamGiacDeu& h)
{
	h.Xuat(os);
	return os;
}

HinhChuNhat::HinhChuNhat() : Hinh(), _ChieuDai(0), _ChieuRong(0) {}

HinhChuNhat::HinhChuNhat(const double& chieuDai, const double& chieuRong) : Hinh()
{
	_ChieuDai = chieuDai;
	_ChieuRong = chieuRong;
}

HinhChuNhat::~HinhChuNhat() {}

double HinhChuNhat::tinhDienTich() const
{
	return _ChieuDai * _ChieuRong;
}

double HinhChuNhat::tinhChuVi() const
{
	return (_ChieuDai + _ChieuRong) * 2;
}

void HinhChuNhat::Xuat(ostream& os) const
{
	os << "Hinh Chu Nhat ";
	os << "[P = " << tinhChuVi() << ", S = " << tinhDienTich() << "]";
}

ostream& operator<<(ostream& os, const HinhChuNhat& h)
{
	h.Xuat(os);
	return os;
}

HinhVuong::HinhVuong() : Hinh(), _Canh(0) {}

HinhVuong::HinhVuong(const double& canh) : Hinh()
{
	_Canh = canh;
}

HinhVuong::~HinhVuong() {}

double HinhVuong::tinhDienTich() const
{
	return _Canh * _Canh;
}

double HinhVuong::tinhChuVi() const
{
	return _Canh * 4;
}

void HinhVuong::Xuat(ostream& os) const
{
	os << "Hinh Vuong ";
	os << "[P = " << tinhChuVi() << ", S = " << tinhDienTich() << "]";
}

ostream& operator<<(ostream& os, const HinhVuong& h)
{
	h.Xuat(os);
	return os;
}

HinhCau::HinhCau() : Hinh(), _BanKinh(0) {}

HinhCau::HinhCau(const double& banKinh) : Hinh()
{
	_BanKinh = banKinh;
}

HinhCau::~HinhCau() {}

double HinhCau::tinhDienTichXQ() const
{
	return 4 * pi * _BanKinh * _BanKinh;
}

double HinhCau::tinhTheTich() const
{
	return (4.0 / 3.0) * pi * _BanKinh * _BanKinh * _BanKinh;
}

void HinhCau::Xuat(ostream& os) const
{
	os << "Hinh Cau ";
	os << "[Sxq = " << tinhDienTichXQ() << ", V = " << tinhTheTich() << "]";
}

ostream& operator<<(ostream& os, const HinhCau& h)
{
	h.Xuat(os);
	return os;
}

HinhLapPhuong::HinhLapPhuong() : Hinh(), _Canh(0) {}

HinhLapPhuong::HinhLapPhuong(const double& canh) : Hinh()
{
	_Canh = canh;
}

HinhLapPhuong::~HinhLapPhuong() {}

double HinhLapPhuong::tinhDienTichXQ() const
{
	return _Canh * _Canh * 6;
}

double HinhLapPhuong::tinhTheTich() const
{
	return _Canh * _Canh * _Canh;
}

void HinhLapPhuong::Xuat(ostream& os) const
{
	os << "Hinh Lap Phuong ";
	os << "[Sxq = " << tinhDienTichXQ() << ", V = " << tinhTheTich() << "]";
}

ostream& operator<<(ostream& os, const HinhLapPhuong& h)
{
	h.Xuat(os);
	return os;
}

HinhHop::HinhHop() : Hinh(), _ChieuDai(0), _ChieuRong(0) {}

HinhHop::HinhHop(const double& chieuDai, const double& chieuRong, const double& chieuCao) : Hinh()
{
	_ChieuDai = chieuDai;
	_ChieuRong = chieuRong;
	_ChieuCao = chieuCao;
}

HinhHop::~HinhHop() {}

double HinhHop::tinhDienTichXQ() const
{
	return (_ChieuDai * _ChieuRong + _ChieuDai * _ChieuCao + _ChieuRong * _ChieuCao) * 2;
}

double HinhHop::tinhTheTich() const
{
	return _ChieuDai * _ChieuRong * _ChieuCao;
}

void HinhHop::Xuat(ostream& os) const
{
	os << "Hinh Hop ";
	os << "[Sxq = " << tinhDienTichXQ() << ", V = " << tinhTheTich() << "]";
}

ostream& operator<<(ostream& os, const HinhHop& h)
{
	h.Xuat(os);
	return os;
}

HinhTru::HinhTru() : Hinh(), _ChieuCao(0), _BanKinh(0) {}

HinhTru::HinhTru(const double& chieuCao, const double& banKinh) : Hinh()
{
	_ChieuCao = chieuCao;
	_BanKinh = banKinh;
}

HinhTru::~HinhTru() {}

double HinhTru::tinhDienTichXQ() const
{
	return 2 * pi * _BanKinh * (_ChieuCao + _BanKinh);
}

double HinhTru::tinhTheTich() const
{
	return pi * _BanKinh * _BanKinh * _ChieuCao;
}

void HinhTru::Xuat(ostream& os) const
{
	os << "Hinh Tru ";
	os << "[Sxq = " << tinhDienTichXQ() << ", V = " << tinhTheTich() << "]";
}

ostream& operator<<(ostream& os, const HinhTru& h)
{
	h.Xuat(os);
	return os;
}

HinhNon::HinhNon() : Hinh(), _ChieuCao(0), _BanKinhDay(0) {}

HinhNon::HinhNon(const double& chieuCao, const double& banKinhDay) : Hinh()
{
	_ChieuCao = chieuCao;
	_BanKinhDay = banKinhDay;
}

HinhNon::~HinhNon() {}

double HinhNon::tinhDienTichXQ() const
{
	return pi * _BanKinhDay * (_ChieuCao + _BanKinhDay);
}

double HinhNon::tinhTheTich() const
{
	return (pi * _BanKinhDay * _BanKinhDay * _ChieuCao) / 3;
}

void HinhNon::Xuat(ostream& os) const
{
	os << "Hinh Non ";
	os << "[Sxq = " << tinhDienTichXQ() << ", V = " << tinhTheTich() << "]";
}

ostream& operator<<(ostream& os, const HinhNon& h)
{
	h.Xuat(os);
	return os;
}