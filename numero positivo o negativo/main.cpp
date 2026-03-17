#include <iostream>
using namespace std; 

int numero; 

int main()
{
   cout <<"ingrese el numero: " << endl; 
   
   cin >> numero ;
   
    if (numero == 0 ){
        
          cout<<"Numero cero";
          
    } else {
        
            if (numero > 0 ){
        
          cout<<"Numero positivo";
          
    }
     else {
        
            if (numero < 0 ){
        
          cout<<"Numero negativo";
          
    }
    }
    }

    return 0;
}