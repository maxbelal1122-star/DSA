#include<iostream>
using namespace std;

int main(){
  int arr[10] = {2,3,4,6,7};
  int size = 5;
  int value = 8;
  arr[size] = value;
  size++;
  for(int i = 0; i < size; i++){
    cout<<arr[i]<<" ";
  }
}