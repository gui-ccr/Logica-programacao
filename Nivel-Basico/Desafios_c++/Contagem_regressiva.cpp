#include <iostream>

using namespace std;

int main(){
    int entradaUsuario = 0;

    cout << "Digite um valor para fazer a contagem regressiva!!" << endl;
    cin >> entradaUsuario;

    for (int i = entradaUsuario; i > -1; i--)
    {
        cout << "Contagem regressiva para o ano novo! #" << i << endl;
    }
    
    cout << "Feliz ano novo!!!" << endl;
}