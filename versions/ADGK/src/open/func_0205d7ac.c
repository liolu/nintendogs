#include "m2c.h"
double func_0205d7ac(double x, double y)

{
    int *p = (int *) &x;
    p[1] &= 0x7FFFFFFF;
    return *(double *) &x;
}
