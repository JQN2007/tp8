#include <iostream>
using namespace std;

class CNumeros {
private:
    int n1, n2, n3;
public:
    void cargar() {
        cout << "Ingrese tres numeros: "<<endl;
        cin >> n1 >> n2 >> n3;
    }
    int maximo() {
        int max = n1;
        if (n2 > max)
		{
		max = n2;	
		 } 
        if (n3 > max)
    {
    	 max = n3;
	}
        return max;
    }
    int minimo() {
        int min = n1;
        if (n2 < min)
		{
		min = n2;	
		 } 
        if (n3 < min)
		{
		min = n3;	
		 } 
        return min;
    }
    void mostrarResultados() {
        cout << "Maximo: " << maximo() << endl;
        cout << "Minimo: " << minimo() << endl;
    }
};

int main() {
    CNumeros c;
    c.cargar();
    c.mostrarResultados();
    return 0;
}

