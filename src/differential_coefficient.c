#include <stdio.h>
#include <math.h>
#define x  
#define d_x 0.00000001
int main()

{
    double differential_coeffcient();
    double 

        return 0;
}
double differential_coeffcient()
{
    double  X = x;
    double D_x = d_x;
    double y;
    y = (5 * cos(X + D_x) + cos(5 * (X + D_x)) - (5 * cos(X) + cos(5 * X))) / D_x;
    return y;
}