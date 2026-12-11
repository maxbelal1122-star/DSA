#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;

int main(){
  int arr[] = {5,2,8,6,9,7};
  int size = 6;
  int largest = INT_MIN;
  int smallest = INT_MAX;
  for(int i = 0; i < size; i++){
    largest = max(arr[i] , largest);
    smallest = min(arr[i] , smallest);
  }

  swap(largest, smallest);

  cout<<largest<<endl<<smallest;

}

