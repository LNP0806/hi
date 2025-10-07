#include <iostream>
#include <string>
#include <vector>
#include <cmath>

using namespace std;

class IStack
{
public:
	virtual void push(const int& x) = 0;
	virtual int pop() = 0;
	virtual int size() = 0;
	virtual void clear() = 0;
};

struct Node
{
	int val;
	Node* pNext;
};

class StackByLinkedList : public IStack
{
private:
	Node* List;
public:
	StackByLinkedList() 
	{ 
		List = nullptr;
	}

	~StackByLinkedList()
	{
		if (List != nullptr)
		{
			delete List;
		}
	}

	Node* CreateNode(const int& x)
	{
		return new Node{ x, nullptr };
	}

	void push(const int& x) override
	{
		if (List == nullptr)
		{
			List = CreateNode(x);
			return;
		}

		Node* temp = List;
		List = CreateNode(x);
		List->pNext = temp;
	}

	int pop() override
	{
		if (List == nullptr)
		{
			throw runtime_error("Stack is empty. Cannot pop.");
		}
		int res = List->val;
		Node* temp = List;
		List = List->pNext;
		delete temp;
		return res;
	}

	int size() override
	{
		Node* temp = List;
		int cnt = 0;
		while (temp != nullptr)
		{
			cnt++;
			temp = temp->pNext;
		}
		return cnt;
	}

	void clear() override
	{
		while (List != nullptr)
		{
			Node* temp = List;
			List = List->pNext;
			delete temp;
		}
	}
};

//int main()
//{
//	StackByLinkedList s;
//
//	try
//	{
//		s.push(10);
//		s.push(20);
//		s.push(30);
//
//		cout << "Lan 1: " << s.pop() << endl;
//		cout << "Lan 2: " << s.pop() << endl;
//		cout << "Lan 3: " << s.pop() << endl;
//		cout << "Lan 4: " << s.pop() << endl;
//	}
//	catch (const exception& e)
//	{
//		cout << "Error: " << e.what() << endl;
//	}
//
//	return 0;
//}

//Cau 3
class TaiKhoan
{
public:
	virtual double TinhGiaTri() = 0;
	virtual void InThongTin() = 0;
};

class NganHang : public TaiKhoan
{
private:
	string TenNganHang;
	double SoDu;
public:
	double TinhGiaTri() override
	{
		return SoDu;
	}

	void InThongTin() override
	{
		cout << "Tai khoan ngan hang: " << TenNganHang << "-SD" << SoDu << endl;
	}
};

class ChungKhoan : public TaiKhoan
{
private:
	string MaCoPhieu;
	double SoLuong, GiaCoPhieu;
public:
	double TinhGiaTri() override
	{
		return SoLuong * GiaCoPhieu;
	}

	void InThongTin() override
	{
		cout << "Tai khoan chung khoan: " << MaCoPhieu << "-SL:" << SoLuong << "-Gia:" << GiaCoPhieu << endl;
	}
};

class TienSo : public TaiKhoan
{
private:
	string MaTienSo;
	double SoDu, TiGia;
public:
	double TinhGiaTri() override
	{
		return SoDu * TiGia;
	}

	void InThongTin() override
	{
		cout << "Tai khoan tien so: " << MaTienSo << "-SD:" << SoDu << "-TiGia:" << TiGia << endl;
	}
};

class NguoiDung
{
public:
	virtual void ThongKeTaiKhoan() = 0;
	virtual void ThongKeTongGiaTri() = 0;
	virtual void ThemTaiKhoan(TaiKhoan* tk) = 0;
};

class Thuong : public NguoiDung
{
private:
	vector<TaiKhoan*> DS_TK;
public:
	void ThongKeTaiKhoan() override
	{
		for (int i = 0; i < DS_TK.size(); i++)
		{
			DS_TK[i]->InThongTin();
		}
	}

	void ThongKeTongGiaTri() override
	{
		cout << "Tong gia tri: ";
		double sum = 0.0;
		for (int i = 0; i < DS_TK.size(); i++)
		{
			sum += DS_TK[i]->TinhGiaTri();
		}
		cout << sum << endl;
	}

	void ThemTaiKhoan(TaiKhoan* tk) override
	{
		if (DS_TK.size() == 10)
		{
			cout << "Da dat toi da so luong tai khoan!" << endl;
			return;
		}

		DS_TK.push_back(tk);
	}
};

class VIP : public NguoiDung
{
private:
	vector<TaiKhoan*> DS_TK;
public:
	void ThongKeTaiKhoan() override
	{
		for (int i = 0; i < DS_TK.size(); i++)
		{
			DS_TK[i]->InThongTin();
		}
	}

	void ThongKeTongGiaTri() override
	{
		cout << "Tong gia tri: ";
		double sum = 0.0;
		for (int i = 0; i < DS_TK.size(); i++)
		{
			sum += DS_TK[i]->TinhGiaTri();
		}
		cout << sum << endl;
	}

	void ThemTaiKhoan(TaiKhoan* tk) override
	{
		DS_TK.push_back(tk);
	}

	void ThongKeGiaTriTheoLoaiTaiKhoan()
	{
		double sumNH, sumCK, sumTS;
		sumCK = sumNH = sumTS = 0.0;

		for (int i = 0; i < DS_TK.size(); i++)
		{
			if (NganHang* nh = dynamic_cast<NganHang*>(DS_TK[i]))
			{
				sumNH += nh->TinhGiaTri();
			}
			else if (ChungKhoan* ck = dynamic_cast<ChungKhoan*>(DS_TK[i]))
			{
				sumCK += ck->TinhGiaTri();
			}
			else if (TienSo* ts = dynamic_cast<TienSo*>(DS_TK[i]))
			{
				sumTS += ts->TinhGiaTri();
			}
		}

		cout << "Tong gia tri theo loai tai khoan: " << endl;
		cout << "Ngan hang: " << sumNH << endl;
		cout << "Chung khoan: " << sumCK << endl;
		cout << "Tien so: " << sumTS << endl;
	}
};