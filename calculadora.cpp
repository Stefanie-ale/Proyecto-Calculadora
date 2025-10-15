// Creación de calculadora
#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

//prototipo de funciones
double sumar(double,double);
double restar(double,double);
double multiplicar(double,double);
double dividir(double,double);
double logaritmoNatural(double);
double raizCuadrada(double);
double potencia(double,double);
double logaritmo(double);
void limpiarPantalla();

enum OpcionMenu {SALIR,SUMA,RESTA,MULTIPLICACION,DIVICION,LOGARITMO_NATURAL,RAIZ_CUADRADA,
    POTENCIA,LOGARITMO};

int main() {
    int opcion; //es el controlador del enum para el menu de opciones
    double num1, num2;
    char operacion;
    cout<<"---- CALCULADORA GRUPO 1 ----"<<endl;
    cout<<"Digite los numeros a operar (solo opero con dos numeros): "<<endl;
    cout<<"Numero: ";cin>>num1;
    cout<<"Numero: ";cin>>num2;
    cin.get();// eliminamos salto de linea
    limpiarPantalla();
    do{
    cout << "==== Operaciones ====" << endl;
    cout << "1. Suma" << endl;
    cout << "2. Resta" << endl;
    cout << "3. Multiplicacion" << endl;
    cout << "4. Divicion" << endl;
    cout << "5. Logaritmo natural " << endl;
    cout << "6. Raiz cuadrada " << endl;
    cout << "7. Potencia" << endl;
    cout << "8. Logaritmo " << endl;
    cout << "0. Salir" << endl;
    cout << "Digite una opcion: "; cin>>opcion;
    cin.get(); // eliminamos salto de linea
    switch (opcion){
        case SUMA:
            cout << "Resultado: " << sumar(num1, num2) << endl;
            break;
        case RESTA:
            cout << "Resultado: " << restar(num1, num2) << endl;
            break;
        case MULTIPLICACION:
            cout << "Resultado: " << multiplicar(num1, num2) << endl;
            break;
        case DIVICION:
            cout << "Resultado: " << dividir(num1, num2) << endl;
            break;
        case LOGARITMO_NATURAL:
            cout << "Resultado: " << logaritmoNatural(num1) << endl;
            break;
        case RAIZ_CUADRADA:
            cout << "Resultado: " << raizCuadrada(num1) << endl;
            break;
        case POTENCIA:
            cout << "Resultado: " << potencia(num1, num2) << endl;
            break;
        case LOGARITMO:
            cout << "Resultado: " << logaritmo(num1) << endl;
            break;
        default:
            cout << "Operación no válida." << endl;
        }
    }while(opcion != SALIR);
        cout<<"Byteeeess!!!!!";
    return 0;
}

double sumar(double a, double b) {
    return a + b;
}

double restar(double a, double b) {
    return a - b;
}

double multiplicar(double a, double b) {
    return a * b;
}

double dividir(double a, double b) {
    if (b == 0) {
        cout << "Error: División por cero no permitida." << endl;
        return 0;
    }
    return a / b;
}
double logaritmoNatural(double a) {
    if (a <= 0) {
        cout << "Error: Logaritmo natural de número no positivo no permitido." << endl;
        return 0;
    }
    return log(a);
}
double raizCuadrada(double a) {
    if (a < 0) {
        cout << "Error: Raíz cuadrada de número negativo no permitida." << endl;
        return 0;
    }
    return sqrt(a);
}

double potencia(double base, double exponente) {
    return pow(base, exponente);
}

double logaritmo(double a) {
    if (a <= 0) {
        cout << "Error: Logaritmo de número no positivo no permitido." << endl;
        return 0;
    }
    return log10(a);
}

void limpiarPantalla(){
    #ifdef _WIN32
        system("cls"); //limpiamos pantalla en windows
    #else
        system("clear"); // limpiamos pantalla en linux
    #endif
}
