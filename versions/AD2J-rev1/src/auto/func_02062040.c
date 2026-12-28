/* compiler: 1.2/base */
/* func_020627c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern double _dmul(double a, double b);
extern double _dadd(double a, double b);
extern double func_02061f34(double a, double b);
extern int _deq(double a, double b);

static const double two54 = 1.80143985094819840000e+16, twom54 = 5.55111512312578270212e-17, huge = 1.0e+300, tiny = 1.0e-300;

double func_02062040(double x, int n) {
    double y;
    double v;
    int k;
    int hx;
    int lx;
    int c;

    v = x;
    y = v;
    switch ((*(1 + (int *) &(y))) & 0x7ff00000) {
        case 0x7ff00000:
            if (((*(1 + (int *) &(y))) & 0x000fffff) != 0 || (*(int *) &(y)) != 0) {
                c = 1;
            } else {
                c = 2;
            }
            break;
        case 0:
            if (((*(1 + (int *) &(y))) & 0x000fffff) != 0 || (*(int *) &(y)) != 0) {
                c = 5;
            } else {
                c = 3;
            }
            break;
        default:
            c = 4;
            break;
    }
    if (c <= 2 || _deq(0.0, v) != 0) {
        return v;
    }
    hx = (*(1 + (int *) &(x)));
    lx = (*(int *) &(x));
    k  = (hx & 0x7ff00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7fffffff)) == 0) {
            return v;
        }
        x  = _dmul(x, two54);
        hx = (*(1 + (int *) &(x)));
        k  = ((hx & 0x7ff00000) >> 20) - 54;
        if (n < -50000) {
            return _dmul(tiny, x);
        }
    }
    if (k == 0x7ff) {
        return _dadd(x, x);
    }
    k = k + n;
    if (k > 0x7fe) {
        return _dmul(huge, func_02061f34(huge, x));
    }
    if (k > 0) {
        (*(1 + (int *) &(x))) = (hx & 0x800fffff) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            return _dmul(huge, func_02061f34(huge, x));
        }
        return _dmul(tiny, func_02061f34(tiny, x));
    }
    k += 54;
    (*(1 + (int *) &(x))) = (hx & 0x800fffff) | (k << 20);
    return _dmul(twom54, x);
}
