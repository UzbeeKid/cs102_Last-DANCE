#include <iostream>
#include <algorithm>
using namespace std;
void sortPointers(int* ptr[], int n) {
    sort(ptr, ptr + n, [](int* a, int* b) { return *a < *b; });
}
int minimumCost(int* ptr[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        if ((n - i) % 3) s += *ptr[i];
    return s;
}
int main() {
    int n, cost[100], *ptr[100];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> cost[i];
        ptr[i] = &cost[i];
    }
    sortPointers(ptr, n);
    cout << minimumCost(ptr, n);
}
