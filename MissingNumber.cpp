#include<iostream>
using namespace std;


int main(){

    long long n;
    cin >> n;
    long long sumNumSerie = (n*(n+1))/2;
    long long inputSum = 0;
    long long i;
 
    while(n > 1){
        cin >> i;

        inputSum += i;
        
        n--;
    }
    
    
    cout << sumNumSerie - inputSum << endl;



    return 0;


}