#include<iostream>
using namespace std;
int main(){
  int arr[] = {5,2,8,9,1};
  int size = 5;
  int sum = 0;
  int product = 1;
  for(int i = 0; i <size; i++){
      sum += arr[i];
      product *= arr[i];
  }
 cout<<sum<<endl;
 cout<<product;
}