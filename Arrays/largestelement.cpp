#include <iostream>
#include <climits>
using namespace std;

int main() {

    const int Size = 5;
    int marks[Size];

    int largest = INT_MIN;

    for(int i = 0; i < Size; i++) {
        cout << "Enter The Value Of Your " << i << " Loop: ";
        cin >> marks[i];
    }

    for(int i = 0; i < Size; i++) {

        if(marks[i] > largest) {
            largest = marks[i];
        }
    }

    cout << "Largest Element: " << largest;

    return 0;
}