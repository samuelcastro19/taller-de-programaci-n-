#include <iostream>

int main() {

   int A;
   int B;
   std::cout << "Ingresa un  para A: ";
   std::cin >> A ;
   
   std::cout << "Ingresa un  para B: ";
   std::cin >> B ;
   
   A = A + B;
   B = A - B;
   A = A - B;
   
   std::cout << "El Valor ingresado para A: " << A << std::endl;
    
   std::cout << "El Valor ingresado para B: " << B << std::endl;
}