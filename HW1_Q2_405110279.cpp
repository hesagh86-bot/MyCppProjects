#include <iostream>
using namespace std ;
int main () {
    
    long long E ,a ,b ,c ,k ;
    long long x ,y ,T1 ,T2 ;
    
    cin >> E ;
    cin >> a >> b >> c >> k ;
    
    x = ((E - b) / (b - c)) + 1 ;
    y = (E - x * (b - c)) / a ;
    
    T1 = k * x + y ;
    
    T2 = E / a ;
    
    (T1 > T2) ? cout << T1 :
    (T1 == T2) ? cout << T1 :
    cout << T2 ;
                 
}
