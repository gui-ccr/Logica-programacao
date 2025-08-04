#include <iostream>

using namespace std;

int main()
{
    int largura_quadrado = 0;
    int altura_quadrado = 0;

    cout << "Digite um valor para ser a largura do quadrado!" << endl;
    cin >> largura_quadrado;
    cout << "Digite um valor para ser a altura do quadrado!" << endl;
    cin >> altura_quadrado;

 
    for (int i = 1; i <= altura_quadrado; i++)
    {
      
        for (int j = 1; j <= largura_quadrado; j++)
        {
            
            cout << "*";
        }
        
        cout << endl;
    }
}