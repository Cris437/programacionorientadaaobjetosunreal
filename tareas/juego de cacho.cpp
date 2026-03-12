#include <iostream>
using namespace std;

bool esTrio(int d1,int d2, int d3){
	bool resultado;
	if(d1==d2 && d2==d3)
		resultado=true;
	else
		resultado=false;

	return resultado;
}
	bool esEscalera(int d1,int d2,int d3){
		bool res;
		if(d1+1==d2 && d2+1==d3)
			res=true;
		else 
			res=false;
		return res;
	}
	int CalcularPuntaje(int d1,int d2,int d3){
		int puntaje;
		if(esTrio(d1,d2,d3))
			puntaje=50;
		else if(esEscalera(d1,d2,d3))
			puntaje=25;
		else
			puntaje=d1+d2+d3;
		return puntaje;
	}
	void ImprimirMarcador(int ronda,int puntosRonda,int puntosAcumulados){
	cout<<"Ronda "<<ronda<<"| Puntos ganados: "<<puntosRonda<<"| Total:"<<puntosAcumulados<<endl;
	
	}
	void JugarPartida(int cantidadRondas){
		int puntajeTotal=0;
		for(int i=1;i<=cantidadRondas;i++){
			int d1,d2,d3;
			int puntaje;
			cout<<"Ingrese los 3 dados ordenados:"<<endl;
			cin>>d1>>d2>>d3;
			puntaje=CalcularPuntaje(d1,d2,d3);
			puntajeTotal+=puntaje;
			ImprimirMarcador(i,puntaje,puntajeTotal);
			
		}
		cout<<"Puntaje total final:"<<puntajeTotal<<endl;
		
	}

int main(int argc, char *argv[]) {
	int cantidadRondas;
	cout<<"Bienvenido al juego"<<endl;
	cout<<"¿Cuantas Rondas deseas jugar:?"<<endl;
	cin>>cantidadRondas;
	JugarPartida(cantidadRondas);
	
	return 0;
}

