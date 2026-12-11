#include<iostream>
using namespace std;
void reverseanarray(int arr[], int size){
  int start = 0;
  int end = size - 1;
  while (start < end){
    swap(arr[start] , arr[end]);
    start++;
    end--;
  }

}

int main(){
int arr[] = {3,5,8,1,7,2};
int size = 6;
reverseanarray(arr, size);
for(int i = 0; i < size; i++){
  cout<<arr[i];
}

return 0;
}