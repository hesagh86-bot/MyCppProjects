#include <iostream>
using namespace std;
int main () {
     int number ,x ,y ,ta ,ea ,tb ,eb ;
     
     cin >> hex >> number ;
     x = number % 10 ;
     ta = ( x < 5 ) ? (number - x) : (number + 10 - x) ;
     ea = ( x < 5 ) ? x : (10 - x) ;
     
     cout << dec << number <<  "  |  "
          << ta << "  |  " << ea << endl ;
     
     
     y = number % 16 ;
     tb = ( y < 8 ) ? (number - y) : (number + 16 - y) ;
     eb = ( y < 8 ) ? y : (16 - y ) ;
                                                
     cout << hex << number
          << "  |  " << hex << tb
          << "  |  " << hex << eb << endl ;
     
     (ea < eb) ? cout << "D" :
     (ea == eb) ? cout << "=":
     cout << "H" ;
}


