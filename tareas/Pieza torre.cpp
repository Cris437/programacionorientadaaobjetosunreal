#include <iostream>
using namespace std;

class Torre {
private:
	int fila;
	int columna;
	bool esNegra;
	
	bool validarMovimiento(int nFila, int nCol) {
		
		if ((fila == nFila || columna == nCol) && !(fila == nFila && columna == nCol))
			return true;
		else
			return false;
	}
	
public:
		
		Torre(bool color, int f, int c) {
			esNegra = color;
			fila = f;
			columna = c;
		}
		
		string dibujar() {
			if (esNegra)
				return "[##]";
			else
				return "[TT]";
		}
		
		void mover(int nFila, int nCol) {
			
			if (nFila < 1 || nFila > 8 || nCol < 1 || nCol > 8) {
				cout << "Error: Movimiento fuera del tablero" << endl;
				return;
			}
			
			if (validarMovimiento(nFila, nCol)) {
				fila = nFila;
				columna = nCol;
				cout << "Movimiento realizado correctamente" << endl;
			} else {
				cout << "Movimiento diagonal no permitido para la Torre" << endl;
			}
		}
		
		void imprimirEstado() {
			
			if (esNegra)
				cout << dibujar() << " Negra en Fila: " << fila << ", Col: " << columna << endl;
			else
				cout << dibujar() << " Blanca en Fila: " << fila << ", Col: " << columna << endl;
		}
};

int main() {
	
	Torre t1(false,1,1);
	Torre t2(true,8,8);
	
	int nFila, nCol;
	
	cout << "Estado inicial:" << endl;
	t1.imprimirEstado();
	t2.imprimirEstado();
	
	cout << endl;
	cout << "Mover Torre Blanca" << endl;
	
	cout << "Ingrese nueva fila: ";
	cin >> nFila;
	
	cout << "Ingrese nueva columna: ";
	cin >> nCol;
	
	t1.mover(nFila,nCol);
	
	cout << endl;
	cout << "Estado final:" << endl;
	t1.imprimirEstado();
	t2.imprimirEstado();
	
}
