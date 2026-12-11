#include<iostream>
using namespace std;

int main(){
  int arr[5] = {4,5,6,7};
  int size = 4;
  int position = 0;
  int value = 3;
  for(int i = size; i > position; i--){
    arr[i] = arr[i - 1];
  }
  arr[position] = value;
  size++;
  for(int i = 0; i<size; i++){
    cout<<arr[i]<<" ";
  }
}