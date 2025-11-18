#include <iostream>
using namespace std;
void avg(const double* arr, int size, double* result) {
    double s = 0.0;
    const double* end = arr + size;
    for(const double* p = arr; p < end; ++p) s += *p;
    *result = (size==0) ? 0.0 : s / size;
}
int main() {
    int n;
    if(!(cin >> n)) return 0;
    double* a = new double[n];
    for(int i=0;i<n;++i) cin >> a[i];
    double result;
    avg(a, n, &result);
    cout << result << '\n';
    delete[] a;
    return 0;
}
