#include <iostream>
using namespace std;
class player{
private:
	short opcionJugada;
	int puntaje;
	int evaluar(player contrario){
		short resp;
		short j1,j2;
		j1=opcionJugada;
		j2=contrario.opcionJugada;
		if (j1==j2)
			resp= 0;
		else if((j1==1 && j2==3) || (j1==2 && j2==1) || (j1==3 && j2==2))
			resp= 1;
		else 
			resp= -1;
		
		return resp;
		
	}
public:
	string nombre;
	player(){
		puntaje=0;
		
	}
	player(int puntajeInicial){
		puntaje=puntajeInicial;
	}
	void seleccionar(){
		cout<<"(1=piedra, 2=papel, 3=tijera): ";
		cin>>opcionJugada;
	}
	string traducir(){
		string equi;
		if(opcionJugada==1)
			equi="()";
		else if(opcionJugada==2)
			equi="[]";
		else if(opcionJugada==3)
			equi="8<";
		else
			equi="no valido";
		return equi;
	}
	void jugar(player contrario){
		int resultado;
		resultado=evaluar(contrario);
		cout<<nombre<<"("<<traducir()<<") vs"<<contrario.nombre<<"("<<contrario.traducir()<<")"<<endl;
		if(resultado==1){
			puntaje++;
		cout<<"gana:"<<nombre<<endl;
		}
		else{ if(resultado==-1){
			contrario.puntaje++;
		cout<<"gana :"<<contrario.nombre<<endl;
		}
		else
			cout<<"empate"<<endl;
		}
	}
		float obtenerEficiencia(int nroPartidas){
			float eficiencia;
			eficiencia=(puntaje/nroPartidas)*100;
			return eficiencia;
		}
};
int main(int argc, char *argv[]) {
	player p1,p2,p3;
	p1.nombre="Jugador1";
	p2.nombre="Jugador2";
	p3.nombre="Jugador3";
	for(int i=0;i<3;i++){
		p1.seleccionar();
		p2.seleccionar();
		p1.jugar(p2);
		
		p2.seleccionar();
		p3.seleccionar();
		p2.jugar(p3);
		
	}
	float x,y,z;
	 x=p1.obtenerEficiencia(3);
	 y=p2.obtenerEficiencia(3);
	 z=p3.obtenerEficiencia(3);
	 cout<<p1.nombre<<" eficiencia: "<<x<<"%"<<endl;
	 cout<<p2.nombre<<" eficiencia: "<<y<<"%"<<endl;
	 cout<<p3.nombre<<" eficiencia: "<<z<<"%"<<endl;
	 
	return 0;
}

