#include "m2c.h"
double func_02061f5c(double x, double y)

{
    int *p = (int *) &x;
    p[1] &= 0x7FFFFFFF;
    return *(double *) &x;
}
