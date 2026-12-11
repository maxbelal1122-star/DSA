#include<iostream>
using namespace std;

int main(){
  int arr[10] = {2,4,6,8,9};
  int size = 5;
  int position = 2;
 for(int i = position; i<size; i++){
  arr[i] = arr[i + 1];
 }
 size--;
 for(int i = 0; i<size; i++){
  cout<<arr[i];
 }
}