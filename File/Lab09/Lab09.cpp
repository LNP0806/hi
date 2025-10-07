#include <iostream>
#include <string.h>
#include <string>
#include <fstream>
#define MAX 10000

using namespace std;

void copyFile(char input[], char output[]){
	fstream filein, fileout;
	filein.open("input.txt", fstream :: in);
	fileout.open("output.txt", fstream :: out);
	while (!filein.eof()){
		filein.getline(input, MAX);
		for(int i = 0 ; i < strlen(input) ; i++){
			output[i] = input[i];
		}
		for(int i = 0 ; i < strlen(input) ; i++){
			fileout << output[i];
			if(i == strlen(input) - 1) fileout << "\n";
		}
	}
	filein.close();
	fileout.close();
}

void convert(char input[], char output[]){
	fstream filein, fileout;
	filein.open("input.txt", fstream :: in);
	fileout.open("output.txt", fstream :: out);
	
	while(!filein.eof()){
		int n = 0;
		while(filein >> input[n] && n < 60){
			n++;
		}
		input[60] = '\0';
		for(int i = 0 ; i < strlen(input) ; i++){
			fileout << input[i];
			if(i == strlen(input) - 1) fileout << "\n";
		}
	}
	
	filein.close();
	fileout.close();
}

int main(){
	char input[MAX];
	char output[MAX];
	convert(input, output);
	return 0;
}
