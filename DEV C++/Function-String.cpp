#include <iostream>
#include <string.h>
#define MAX 10000

using namespace std;

// strcpy(s1, s2) gan' s2 cho s1

void reverseCharArray(char a[MAX]){
	char c[MAX];
	int count = 0;
	for(int i = strlen(a) - 1 ; i >= 0 ; i--){
		c[count] = a[i];
		count++;
	}
	cout << c << endl;
}

int checkSymmetricArray(char a[MAX]){
	char c[MAX];
	int count = 0;
	for(int i = strlen(a) - 1 ; i >= 0 ; i--){
		c[count] = a[i];
		count++;
	}
	for(int i = 0 ; i < strlen(a) ; i++){
		if(a[i] != c[i]) return 0;
	}
	return 1;
}

int countOccurrencesChar(char a[MAX], char c){
	int count = 0;
	for(int i = 0 ; i < strlen(a) ; i++){
		if(a[i] == c) count++;
	}
	return count;
}

int findMostFrequentChar(char a[MAX], char &chr){
	int count = 1;
	int countMax;
	for(int i = 0 ; i < strlen(a) ; i++){
		if(a[i] == ' ') continue;
		count = 1;
		for(int j = i + 1 ; j < strlen(a) ; j++){
			if(a[j] == a[i]) count++;
		}
		if(count > countMax){
			countMax = count;
			chr = a[i];
		}
	}
	return countMax;
}

void insertCharAtPosition(char a[], char chr, int pos){
	int count = strlen(a);
	for(int i = count - 1 ; i >= pos - 1 ; i--){
		a[i + 1] = a[i];
	}
	a[pos - 1] = chr;
}

void formatNumberWithCommas(char a[]){
	int countNum = strlen(a);
	int count = 0;
	if(countNum % 3 != 0 && a[0] != '0' && countNum > 3) insertCharAtPosition(a, ',', countNum % 3 + 1);
	for(int i = countNum % 3 ; i < countNum + countNum / 3 ; i++){
		if(a[i] >= '0' && a[i] <= '9') count++;
		if(a[i + 1] < '0' || a[i + 1] > '9') break;
		if(count == 3){
			insertCharAtPosition(a, ',', i + 2);
			count = 0;
		}
	}
}

int main(){
	char chr;
	char a[MAX];
	cin.getline(a, MAX);
	formatNumberWithCommas(a);
	cout << a << endl;
	return 0; 
}
