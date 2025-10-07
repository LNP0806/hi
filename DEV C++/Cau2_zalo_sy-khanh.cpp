#include <iostream>

using namespace std;

int main(){
	char Caro[9];
	int countX=0, countO=0;
	int check=1, checkX=0,checkO=0;
	cout << "Input board (1-9): ";
	for(int i=0 ; i<9 ; i++){
		cin >> Caro[i];
	}
	for(int i=0 ; i<9 ; i++){
		if(Caro[i]=='X') countX++;
		else if(Caro[i]=='O') countO++;
		else {
			check=0;
		}
	}
	if(countX-countO>1 || countO-countX>1){
		cout << "The input board is illegal" << endl;
	} else {
		cout << "_____________" << endl;
		for(int i=0 ; i<9 ; i+=3){
			cout << "| " << Caro[i] << " | " << Caro[i+1] << " | " << Caro[i+2] << " |" << endl;
			cout << "_____________" << endl;
		}
		cout << "The input board is legal" << endl;
		for(int i=0 ; i<9 ; i++){
			if(Caro[i]==Caro[i+1] && Caro[i]==Caro[i+2] && (i==0 || i==3 || i==6)){
				if(Caro[i]=='X') checkX=1;
				else checkO=1;
			} else if(Caro[i]==Caro[i+3] && Caro[i]==Caro[i+6] && (i==0 || i==1 || i==2)){
				if(Caro[i]=='X') checkX=1;
				else checkO=1;		
			} else if(Caro[i]==Caro[i+4] && Caro[i]==Caro[i+8] && i==0){
				if(Caro[i]=='X') checkX=1;
				else checkO=1;			
	
			} else if(Caro[i]==Caro[i+2] && Caro[i]==Caro[i+4] && i==2){
				if(Caro[i]=='X') checkX=1;
				else checkO=1;				
			}
		}
			if(checkX==1 && checkO==1) cout << "X is the winner" << endl;
			else if(checkX==1) cout << "X is the winner" << endl;
			else if(checkO==1) cout << "O is the winner" << endl;
			else if(check!=0)cout << "Draw" << endl;
			else cout << "Unfinished" << endl;
	}
	return 0;
}
