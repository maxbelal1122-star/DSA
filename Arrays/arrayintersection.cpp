#include<iostream>
using namespace std;

int main(){

    int arr[] = {4, 3, 5, 8, 1, 9};
    int arr1[] = {2, 4, 5, 8, 7, 6};

    int size = 6;

    for(int i = 0; i < size; i++){

        int count = 0;

        for(int j = 0; j < size; j++){

            if(arr[i] == arr1[j]){
                count++;
                break;
            }
        }

        if(count > 0){
            cout << arr[i] << " ";
        }
    }

    return 0;
}