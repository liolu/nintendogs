#include "m2c.h"
double func_020626dc(double x, double y)

{
    int *p = (int *) &x;
    p[1] &= 0x7FFFFFFF;
    return *(double *) &x;
}
