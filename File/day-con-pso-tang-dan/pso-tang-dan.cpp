#include <iostream>
#include <fstream>
#define MAX 500

using namespace std;

int main(){
	int a[MAX][MAX];
	fstream filein, fileout;
	filein.open("INPUT.txt", ios :: in);
	fileout.open("OUTPUT.txt", ios :: out);
	
	int n, count = 1, max = 1, mark;
	filein >> n;
	for(int i = 0 ; i < n ; i++){
		filein >> a[1][i] >> a[2][i];
	}
	
	for(int i = 0 ; i < n ; i++){
		if(1.0 * a[1][i] / a[2][i] < 1.0 * a[1][i + 1] / a[2][i + 1]){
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
		if(a[1][i] % a[2][i] == 0) fileout << 1.0 * a[1][i] / a[2][i] << " ";
		else fileout << a[1][i] << "/" << a[2][i] << " ";
	}
	
	filein.close();
	fileout.close();
	return 0;
}
