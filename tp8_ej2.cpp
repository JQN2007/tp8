#include <iostream>
using namespace std;

class Comparar {
private:
    int mayor(int a, int b) {
        if(a>b)
        {
        	return a;
		}
		else
		{
			return b;
		}
    }
public:
    void cargar() {
        int a, b;
        cout << "Ingrese primer numero: ";
        cin >> a;
        cout << "Ingrese segundo numero: ";
        cin >> b;
        cout << "El mayor es: " << mayor(a, b) << endl;
    }
};

int main() {
    Comparar c;
    c.cargar();
    return 0;
}

