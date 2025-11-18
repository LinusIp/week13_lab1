#include <iostream>
using namespace std;
int* findMax(int* arr, int size) {
    if(size <= 0) return nullptr;
    int* maxPtr = arr;
    int* end = arr + size;
    for(int* p = arr + 1; p < end; ++p)
        if(*p > *maxPtr) maxPtr = p;
    return maxPtr;
}
int main() {
    int n;
    if(!(cin >> n)) return 0;
    int* a = new int[n];
    for(int i=0;i<n;++i) cin >> a[i];
    int* m = findMax(a, n);
    if(m) cout << *m << '\n';
    delete[] a;
    return 0;
}
