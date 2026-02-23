/*
Samuel Enrique Castro Sierra 202570602-2724
Ejercicio 1: Descomposición de Divisas
Enunciado: Desarrolle un programa que reciba una cantidad entera de dinero (en unidades de peso/dólar).
El sistema debe desglosar dicha cantidad en la menor cantidad de billetes posibles de las siguientes
denominaciones: $20, $10 y $5, y el resto en monedas de $1.
Ejemplo de entrada: 58
Salida esperada: 2 billetes de $20, 1 billete de $10, 1 billete de $5 y 3 monedas de $1.
Concepto clave: Uso del operador módulo (%) y división entera (/).
*/

#include <iostream>
#include <string>
#include <sstream>

int main()
{
    int valor = 58;
    int veinte = 0;   // Declara la variable que almacena cuanto billetes de 20
    int diez = 0;     //declara la variable que almacena cuentos billetes de $10
    int cinco= 0;     //declara la variable que almacena cuantos billtes de $5
    int uno = 0;      // declara la variable que almacena cuantas monedas de $1
    int sobra = 0;    // Declara la  variable que va almacenandoi el residuo
    veinte = valor / 20;  // calcula billetes de 20
    sobra = valor % 20;   // calcula cuanto sobra de la operacion anterior
    
    diez = sobra  / 10; // calcula billte de 10 
    sobra= sobra  % 10; // calcula cuanto sobra de la operacion anterior
    
    cinco = sobra / 5; // calcula billetes de 5 
    sobra = sobra % 5;// calcula cuanto sobra de la operacion anterior
    
    uno  = sobra / 1 ; // calcula billetes de uno
    sobra = sobra % 1;// calcula cuanto sobra de la operacion anterior
    
    std::cout<< "Billetes de $20:   " << veinte << std::endl;
    std::cout<< "Billetes de $10:   " << diez << std::endl;
    std::cout<< "Billetes de $5:   " << cinco << std::endl;
    std::cout<< "monedas de $1:   " <<  uno << std::endl;
    
    std::cout<< "y sobra: "  <<sobra<< std::endl;
    
    return 0;
}
