#include <iostream>
using namespace std;


bool EsBisiesto(int anio) {
	bool resultado = false;
	
	if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
		resultado = true;
	} else {
		resultado = false;
	}
	
	return resultado;
}


int ObtenerDiasDelMes(int mes, int anio) {
	int dias = 0;
	
	if (mes == 1 || mes == 3 || mes == 5 || mes == 7 || mes == 8 || mes == 10 || mes == 12) {
		dias = 31;
	} 
	else if (mes == 4 || mes == 6 || mes == 9 || mes == 11) {
		dias = 30;
	} 
	else if (mes == 2) {
		bool bisiesto = EsBisiesto(anio);
		if (bisiesto == true) {
			dias = 29;
		} else {
			dias = 28;
		}
	}
	
	return dias;
}


bool EsFechaValida(int dia, int mes, int anio) {
	bool valida = true;
	
	if (mes < 1 || mes > 12) {
		valida = false;
	} else {
		int diasMaximos = ObtenerDiasDelMes(mes, anio);
		
		if (dia < 1 || dia > diasMaximos) {
			valida = false;
		}
	}
	
	return valida;
}


void EjecutarSimulacion(int cantidadRondas) {
	int exitos = 0;
	
	for (int i = 0; i < cantidadRondas; i++) {
		int dia, mes, anio;
		cin >> dia >> mes >> anio;
		
		bool esValida = EsFechaValida(dia, mes, anio);
		
		if (esValida == true) {
			cout << "Salto temporal completado" << endl;
			exitos = exitos + 1;
		} else {
			cout << "Falla catastrofica: Fecha inexistente" << endl;
		}
	}
	
	cout << "Saltos exitosos: " << exitos << " / " << cantidadRondas << endl;
}


int main() {
	int N;
	cin >> N;
	
	EjecutarSimulacion(N);
	
	return 0;
}
