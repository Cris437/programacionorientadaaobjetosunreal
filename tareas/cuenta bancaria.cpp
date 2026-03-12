#include <iostream>
using namespace std;
class CuentaBancaria{
private:
	int id;
	string nroCuenta;
	double saldo;
public:
	string propietario;
	CuentaBancaria(int id, string nro,string prop){
		saldo=0.0;
		id=id;
		nroCuenta=nro;
		propietario=prop;
			
	}
		void depositar(double monto){
			if(monto >0)
				saldo+=monto;
			else
				cout<<"no se procesan monto negativos o nulos";
		}
		bool retirar(double monto){
			if(monto<=0){
				cout<<"Error:Monto invalido"<<endl;
				return false;
			}
			else{ if(monto>saldo){
				cout<<"Error:fondos insuficientes"<<endl;
				return false;
			}
			else{
				saldo=saldo-monto;
				cout<<"Retiro realizado"<<endl;
				return true;
			}
		}
}
			void transferir(CuentaBancaria &destino, double monto){
				bool valido=true;
			
		    if(this==&destino){
				cout<<"No se puede transferir a la misma cuenta"<<endl;
				valido=false;
			}
			else{ if(retirar(monto)){
				destino.depositar(monto);
				cout<<"Transferencia realizada"<<endl;
				valido=true;
				
			}
			}
		}
		void verEstado(){
			cout<<"Propietario: "<<propietario<<endl;
			cout<<"Nro Cuenta: "<<nroCuenta<<endl;
			cout<<"Saldo: "<<saldo<<endl;
		}
int main(int argc, char *argv[]) {

	CuentaBancaria cuentaA(1,"2026-A","Carlos Lopez");
	CuentaBancaria cuentaB(2,"2026-B","Maria Perez");

	cuentaA.depositar(500);
	
	
	cuentaA.retirar(1000);
	
	cuentaA.transferir(cuentaB,200);
	

	cuentaA.verEstado();
	cuentaB.verEstado();
	
	return 0;
}

