#include <iostream>

using namespace std;

int main(){
    int entradaUsuario = 0;

    cout << "Digite um valor para ver a tabuada simples" << endl;
    cin >> entradaUsuario;

    cout << "tabuada do numero: " << entradaUsuario << endl;
    for (int i = 0; i < 11; i++)
    {
       int resultado = entradaUsuario * i;
        cout << entradaUsuario << " x " << i << " = " << resultado << endl;
    }
    
    
}