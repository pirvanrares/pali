#include <iostream>

using namespace std;

int main()
{
    
    int n, copie;
    cin >> n;
    copie = n; 

  
    int oglindit = 0;
    while(n != 0){ 
        int cifra = n % 10; 
        oglindit = oglindit * 10 + cifra; 
        n = n / 10; 
    } 

   
    if(oglindit == copie) {
        cout << "DA";
    } else {
        cout << "NU";
    }
    return 0;
}