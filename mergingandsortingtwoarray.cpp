#include<iostream>
#include<algorithm>

using namespace std;
int main(){
  int arr[6] = {1,2,4,0,0,0};
  int arr1[3] = {3,4,5};
  int m = 3;
  int n = 3;
  for(int i = 0; i < n; i++){
    arr[m + i] = arr1[i];
  }

  sort(arr, arr + m + n);
  for(int i = 0; i < m + n; i++){
    cout<<arr[i]<<" "; 
  }
  return 0;
}
