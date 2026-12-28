#include "m2c.h"
double func_0206274c(double x, double y)

{
    int *p = (int *) &x;
    p[1] &= 0x7FFFFFFF;
    return *(double *) &x;
}
