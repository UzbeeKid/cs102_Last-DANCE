#include <iostream>
using namespace std;
void extremes(const int* a, int n, int* max1, int* max2, int* max3, int* min1, int* min2) {
    *max1 = *max2 = *max3 = -1001;
    *min1 = *min2 = 1001;
    for (int i = 0; i < n; i++) {
        if (a[i] > *max3)
            *max3 = a[i];
        if (*max3 > *max2)
            swap(*max2, *max3);
        if (*max2 > *max1) 
            swap(*max1, *max2);
        if (a[i] < *min2)
            *min2 = a[i];
        if (*min2 < *min1)
            swap(*min1, *min2);
    }
}
int main() {
    int n, a[10000], x, y, z, s, t;
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    extremes(a, n, &x, &y, &z, &s, &t);
    cout << max(x * y * z, x * s * t);
}
