#include<iostream>
using namespace std;
int linearsearch(int arr[] , int size, int target){
  for(int i = 0; i < size; i++){
    if(arr[i] == target){
      return i;
    }
  }
  return -1;
}
int main(){
  int arr[] = {1,4, 3, 6, 2, 5};
  int size = 6;
  int target = 6;
  int result = linearsearch(arr, size, target);
  cout << result << endl;
  return 0;

}