#include "../9.2.1/9.2.1.cpp"
#include <cassert>
#include <cmath>
using namespace std;

int main() {
    {
        double x = 1.0, y = 2.0, z = 3.0; // 0 < z < 5
        double expr1 = SQR(x) + y + z;
        double expr2 = x * y * z;
        double w = (expr1 < expr2 ? expr1 : expr2);
        assert(fabs(w - 6.0) < 1e-6); // expr1 = 6, expr2 = 6 => MIN = 6
    }

    {
        double x = 2.0, y = 1.0, z = 6.0; // z >= 5
        double expr1 = SQR(x) + POW2(y + z); // 4 + 49 = 53
        double expr2 = x * y; // 2
        double w = (expr1 > expr2 ? expr1 : expr2);
        assert(fabs(w - 53.0) < 1e-6);
    }

    {
        double x = -1.0, y = 0.5, z = 0.0; // z <= 0
        double expr1 = SQR(x) + POW2(y + z); // 1 + 0.25 = 1.25
        double expr2 = x * y; // -0.5
        double w = (expr1 > expr2 ? expr1 : expr2);
        assert(fabs(w - 1.25) < 1e-6);
    }

    {
        double x = 1.5, y = 2.5, z = 4.5; // 0 < z < 5
        double expr1 = SQR(x) + y + z; // 2.25 + 2.5 + 4.5 = 9.25
        double expr2 = x * y * z; // 1.5*2.5*4.5 = 16.875
        double w = (expr1 < expr2 ? expr1 : expr2);
        assert(fabs(w - 9.25) < 1e-6);
    }

    return 0;
}
