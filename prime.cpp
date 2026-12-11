s


#include<iostream>
using namespace std;

int main(){
    
    for(int n = 1; n <= 100; n++){
        
        bool isPrime = true;

        if(n <= 1){
            isPrime = false;
        }

        for(int i = 2; i < n; i++){
            if(n % i == 0){
                isPrime = false;
                break;
            }
        }

        if(isPrime){
            cout << n << " ";
        }
    }

    return 0;
}