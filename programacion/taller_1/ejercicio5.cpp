#include <iostream>
using namespace std;

int main () {
    int n = 0;
    cout <<"ingresa un numero entero exactamente tres cifras:";
    cin >> n;
   
   int signo =(n < 0) ? -1 : 1;
   
   int m =(n < 0) ? -n : n;
   
   int centenas = m/100;
   int decenas =( m / 10) % 10;
   int unidades = m % 10;
   
   int invertido = unidades * 100 + decenas * 10 + centenas ;
   invertido *= signo;
   
   cout <<"numero invertido: " << invertido << endl;
   return 0;
}