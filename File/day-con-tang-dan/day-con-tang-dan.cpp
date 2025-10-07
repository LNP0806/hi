#include <iostream>
#include <fstream>
#define MAX 500

using namespace std;

int main(){
	int a[MAX];
	fstream filein, fileout;
	filein.open("INPUT.txt", fstream :: in);
	fileout.open("OUTPUT.txt", fstream :: out);
	
	int n, count = 1, max = 1, tmp, mark;
	filein >> n;
	for(int i = 0 ; i < n ; i++){
		filein >> a[i];
	}
	for(int i = 0 ; i < n ; i++){
		if(a[i] < a[i + 1]){
			count++;
			if(max < count) {
				max = count;
				mark = i + 1;
			}
		}
		else{
			count = 1;
		}
	}
	for(int i = mark - max + 1 ; i <= mark ; i++){
		fileout << a[i] << " ";
	}
	filein.close();
	fileout.close();
	return 0;
}

