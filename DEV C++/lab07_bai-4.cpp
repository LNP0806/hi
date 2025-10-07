#include <iostream>
#include <string.h>
#include <windows.h>
#define MAX 10000

using namespace std;

int main(){
	int n;
	char name[MAX];
	char dataName[100][MAX];
	int dataVote[100];
	int sum = 0;
	float percent;
	cout <<  "Numbers of Candidates: "; cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin.ignore();
		cin.getline(name, MAX);
		for(int j = 0 ; j < strlen(name) ; j++) dataName[i][j] = name[j];
		cout << "Votes: "; cin >> dataVote[i];
		sum += dataVote[i];
	}
	system("cls");
	cout << "Candidate          Votes          Received % of Total Votes" << endl;
	for(int i = 0 ; i< n ; i++){
		for(int j = 0 ; j < 10000 ; j++){
			if(dataName[i][j] == '\0') break;
			else cout << dataName[i][j];
		}
		
	}
	return 0;
}
