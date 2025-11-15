#include<iostream>
using namespace std;

int go(int x, int arr[], int arr_size){
    int carry = 0;

    for (int i = 0; i < arr_size; i++){
        int product = arr[i] * x + carry;
        arr[i] = product % 10;
        carry = product / 10;
    }

    // Add carry digits
    while (carry){
        arr[arr_size] = carry % 10;
        carry = carry / 10;
        arr_size++;
    }

    return arr_size;
}

int main (){
    int n;
    cout << "Enter number: ";
    cin >> n;

    int arr[500];
    arr[0] = 1;
    int arr_size = 1;  // number of digits currently stored

    // Multiply from 2 to n
    for (int i = 2; i <= n; i++){
        arr_size = go(i, arr, arr_size);
    }

    // Print the digits in reverse order
    cout << n << "! = ";
    for (int i = arr_size - 1; i >= 0; i--){
        cout << arr[i];
    }

    return 0;
}
