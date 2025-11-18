#include <iostream>
using namespace std;
void reverseArr(int** arr, int size) {
    int* base = *arr;
    int* left = base;
    int* right = base + size - 1;
    while(left < right) {
        int t = *left;
        *left = *right;
        *right = t;
        ++left; --right;
    }
}
int main() {
    int n;
    if(!(cin >> n)) return 0;
    int* a = new int[n];
    for(int i=0;i<n;++i) cin >> a[i];
    int* base = a;
    reverseArr(&base, n);
    for(int i=0;i<n;++i) {
        if(i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
    delete[] a;
    return 0;
}
