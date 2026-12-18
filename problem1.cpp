#include <iostream>
using namespace std;
struct Point { int x, y; };
int nearestValidPoint(int x, int y, const Point* p, int n) {
    int best = -1, bestDist = 0;
    for (const Point* q = p; q < p + n; ++q) {
        if (q->x == x || q->y == y) {
            int d = abs(q->x - x) + abs(q->y - y);
            if (best == -1 || d < bestDist) {
                best = q - p;
                bestDist = d;
            }
        }
    }
    return best;
}
int main() {
    int x, y, n;
    cin >> x >> y >> n;
    static Point pts[10000];
    for (int i = 0; i < n; ++i) cin >> pts[i].x >> pts[i].y;
    cout << nearestValidPoint(x, y, pts, n) << endl;
}
