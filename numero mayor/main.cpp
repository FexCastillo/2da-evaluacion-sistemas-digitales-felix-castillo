#include <iostream>
using namespace std; 

int numero1; 
int numero2;
int numero3;

int main()
{
   cout <<"Ingrese los numeros " << endl; 
   cout <<"Primer numero: " ;  
   cin >> numero1 ;
   cout <<"Segundo numero: "  ; 
   cin >> numero2 ;   
   cout <<"Tercer numero: "  ; 
   cin >> numero3 ;   
   
   if (numero1 > numero2 && numero1 > numero3 ){
       
          cout <<"numero mayor: " << numero1 ;
   } else {
     
        if (numero2 > numero1 && numero2 > numero3 ){
       
          cout <<"numero mayor: " << numero2 ;
   }  else {
     
        if (numero3 > numero1 && numero3 > numero2 ){
       
          cout <<"numero mayor: " << numero3 ;
   } 
   }
   }
   
   
    return 0;
}