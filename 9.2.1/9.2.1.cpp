#include <iostream>
#include <cmath>
using namespace std;

#define SQR(x) ((x)*(x))
#define POW2(x) ((x)*(x))
#define MIN(a,b) ((a)<(b) ? (a) : (b))
#define MAX(a,b) ((a)>(b) ? (a) : (b))
#define ABS(a) ((a)<0 ? -(a) : (a))

#define PRINTI(v) cout << #v << " = " << v << endl
#define PRINTR(v) cout << #v << " = " << (double)(v) << endl

#define MODE 1

int main()
{
    char ch;
    double x, y, z;
    double w;

    do {
#if MODE == 1
        cout << "Input x, y, z: ";
        cin >> x >> y >> z;

        PRINTR(x);
        PRINTR(y);
        PRINTR(z);

        if (z > 0 && z < 5)
        {
            cout << "Case: 0 < z < 5" << endl;
            double expr1 = SQR(x) + y + z;
            double expr2 = x * y * z;

            PRINTI(expr1);
            PRINTI(expr2);

            w = MIN(expr1, expr2);
        }
        else
        {
            cout << "Case: z <= 0 or z >= 5" << endl;
            double expr1 = SQR(x) + POW2(y + z);
            double expr2 = x * y;

            PRINTI(expr1);
            PRINTI(expr2);

            w = MAX(expr1, expr2);
        }

        cout << "Result:" << endl;
        PRINTR(w);

#else
        cout << "TEST MODE: Square demo" << endl;
        int a;
        cout << "Input integer a: ";
        cin >> a;

        int sq = SQR(a);
        PRINTI(sq);
#endif

        cout << "Repeat? y/n ";
        cin >> ch;

        cout << endl;

    } while (ch == 'y');

    return 0;
}