#include <iostream>
using namespace std;
short evaluar(short op1,short op2){
	short resp;
	if (op1==op2)
		resp= 0;
	else if((op1==1 && op2==3) || (op1==2 && op2==1) || (op1==3 && op2==2))
		 resp= 1;
	else 
	resp= -1;

	 return resp;
	 
}
	//string traducir(short op1){
		//switch(op1){
		//case 1:return "()";
		//case 2:return "[]";
		//case 3:return "8<";
		//default: return "Incorrecto";
		//}
	//}
	string traducir(short jugada){
		string equi;
		if(jugada==1)
			equi="()";
		else if(jugada==2)
			equi="[]";
		else if(jugada==3)
			equi="8<";
		else
			equi="no valido";
		return equi;
		
		}
	
	void imprimir(int op1,int op2){
		string equi1,equi2;
		 equi1=traducir(op1);
		 equi2=traducir(op2);
		cout<< equi1<<"vs"<<equi2<<endl;
	}
		
	void detganador(int resp){
		string men;
		if(resp==0)
			men="empate";
		else if(resp==1)
			men="gana jugador 1";
		else
			men="gana jugador 2";
		cout<<men<<endl;
	}
		

int main(int argc, char *argv[]) {
	short op1,op2;
	cout<<"jugador 1(1=piedra, 2=papel,3=tijera):";
	cin>> op1;
	cout<<"jugador 2(1=piedra, 2=papel,3=tijera):";
	cin>> op2;
	int resp=evaluar(op1,op2);
	imprimir(op1,op2);
	detganador(resp);
	
	return 0;
}

