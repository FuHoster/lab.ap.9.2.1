#include <iostream>
#include <cmath>
using namespace std;

#define PRINT(x) cout << x

#define MAX(a, b) ( ((a) > (b)) ? (a) : (b) )
#define MIN(a, b) ( ((a) < (b)) ? (a) : (b) )

#define ABS(a) ( ((a) < 0) ? -(a) : (a) )
#define POW(a, b) ( pow((a), (b)) )

double computeW(double x, double y, double z)
{
#if 1   
    if (z >= 1 && z < 10)
    {
       
        return POW(MIN(x + y, x + z), 2);
    }
    else if (z < 1 || z >= 10)
    {
        return MAX(POW(x, 2), 5 * ABS(y - z));
    }
#endif
}

int main()
{
    double x, y, z;

    PRINT("enter x: ");
    cin >> x;

    PRINT("enter y: ");
    cin >> y;

    PRINT("enter z: ");
    cin >> z;

    double w = computeW(x, y, z);

    PRINT("w = ");
    cout << w << endl;

    return 0;
}
