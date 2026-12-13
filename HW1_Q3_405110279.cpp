#include <iostream>
#include <iomanip>
using namespace std;

int main () {
     double d ,h ,x ;
     int t ,y ;
     
     
     cin >> d >> t >> h ;
     
     double cost0 ,cost1 ;
     
     x = 50 + (d * 12) ;
     y = 5 * ((t + 1) / 2) ;
     
     cost0 = x + y ;
     
     cost1 = ((h > 7 && h < 9) || (h > 12 && h < 14)) ? cost0 * 1.15: cost0 ;
     
     (d > 20) ? cout << "Tripe Cost: " << fixed << setprecision(1) 
                     << cost1 * 0.9 << endl << "Discount applied" :
                cout << "Tripe Cost: " << fixed << setprecision(1)
                     << cost1 << endl << "No discount applied" ;

}
