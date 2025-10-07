#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main(){
	cout << "Finding a random number for you...";
	Sleep(3000);
	system("cls");

	srand(time(NULL));
	int res = rand() % (15 - 5 + 1) + 5;
	cout << "A random number is: " << res << endl;
	
	int a[res];
	int count = 0, sum = 0;
	
	cout << "Input " << res << " numbers [100;10.000]: " << endl;
	for(int i = 0 ; i < res ; i++){
		cout << "Number " << i+1 << ": ";
		cin >> a[i];
		while(a[i] > 10000 || a[i] < 100){
			count++;			
			cout << "Wrong!! Input again (" << count << "/3 wrong times): ";
			cin >> a[i];
			if(count == 3){
				cout << "Only wrong input 3 times!";
				return 0;
			}
		}
	}
	
	for(int i = 0 ; i < res ; i++){
		if(a[i] % 2 == 0) sum+=a[i];
	}
	
	cout << "Sum all even numbers : " << sum << endl;
	return 0;
}
