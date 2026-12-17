#include <iostream>
using namespace std;
void findExtremes(int* a, int n, int** lo, int** hi) {
    *lo = *hi = a;
    for (int i = 1; i < n; ++i) {
        if (a[i] < **lo)
            *lo = a + i;
        if (a[i] > **hi)
            *hi = a + i;
    }
}
int countBetween(int* a, int n) {
    int *lo, *hi, count = 0;
    findExtremes(a, n, &lo, &hi);
    for (int i = 0; i < n; ++i)
        count += a[i] > *lo && a[i] < *hi;
    return count;
}
int main() {
    int a[100], n;
    cin >> n;
    for (int i = 0; i < n; ++i) cin >> a[i];
    cout << countBetween(a, n);
}
