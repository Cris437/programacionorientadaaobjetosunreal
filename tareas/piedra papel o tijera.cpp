#include <iostream>
using namespace std;
string simbolo(int jugada) {
	if (jugada == 1) return "()"; 
	if (jugada == 2) return "[]";
	if (jugada == 3) return "8<";   
	return "Invalido";
}

int main(int argc, char *argv[]) {
	short j1,j2;
	cout<<"jugador 1(1=piedra, 2=papel,3=tijera):";
	cin>> j1;
	cout<<"jugador 2(1=piedra, 2=papel,3=tijera):";
	cin>> j2;
	
	cout << "Jugador 1 eligio: " << simbolo(j1) << endl;
	cout << "Jugador 2 eligio: " << simbolo(j2) << endl;
	cout<<simbolo(j1)<<"vs"<<simbolo(j2)<<endl;
	if(j1==j2){
		cout<<"Empate"<<endl;
		
	}
	else{ if((j1==1 && j2==3) || (j1==2 && j2==1) || (j1==3 && j2==2)){
		cout<<"gana jugador 1: "<<simbolo(j1)<<endl;
	}
	else{
			cout<<"gana jugador 2: "<<simbolo(j2)<<endl;
		}
	
	}
	return 0;
}

