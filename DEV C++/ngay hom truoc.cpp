#include <iostream>
#include <windows.h>
#include <cmath>

using namespace std;

int main(){
	int n;
	cout << "Nhap so ngay muon tim: "; cin >> n;
	for(int i=1 ; i<=n ; i++){
		int day, month, year;
		cout << "Nhap ngay: "; cin >> day;
		cout << "Nhap thang: "; cin >> month;
		cout << "Nhap nam: "; cin >> year;
		cout << "Ngay da nhap: " << day << "/" << month << "/" << year << endl;
		int ngay=day, thang=month, nam=year;
		day--;
		if(day==0){
			if(month==7 || month==5 || month==8 || month==10 || month==12){
				day=30;
				month--;
			} else if(month==2 || month==4 || month==6 || month==9 || month==11 || month==1){
				day=31;
				month--;
			} else if(month==3){
				if(abs(2024-year)%4==0){
					day=29;
					month--;
				} else {
					day=28;
					month--;
				}
			}
			if(month==0){
				month=12;
				year--;
			}
		}
		cout << "Ngay hom truoc: " << day << "/" << month << "/" << year << endl;
		
	
		if(thang==1 || thang==3 || thang==5 || thang==7 || thang==8 || thang==10 || thang==12){
			if(ngay+1==32){
				ngay=1;
				if(thang==12){
					thang=1;
					nam++;
				} else thang++;
			} else ngay++;
		} else if(thang==4 || thang==6 || thang==9 || thang==11){
			if(ngay+1==31){
				ngay=1;
				thang++;
			} else ngay++;
		} else{
			if(abs(2024-nam)%4==0){
				if(ngay==29){
					ngay=1;
					thang++;
				} else ngay++;
			} else {
				if(ngay==28){
					ngay=1;
					thang++;
				} else ngay++;
			}
		}
		cout << "Ngay hom sau: " << ngay << "/" << thang << "/" << nam << endl;
		cout << "_______________________________________" << endl;
	}	
	return 0;
}

