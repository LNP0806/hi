#include <iostream>

using namespace std;

int main(){
	int ga=0, cho=0;
	int truonghop=1;
	int sochan;
	for (int i=1 ; i<=36 ; i++){
		ga=i;
		cho=36-i;
		sochan=ga*2+cho*4;
		if(sochan==100){
			cout << "Truong hop " << truonghop << ": ";
			cout << "So con ga: " << ga << "   " ;
			cout << "So con cho: " << cho << endl;
			truonghop++;
		}
	}
	return 0;
}
