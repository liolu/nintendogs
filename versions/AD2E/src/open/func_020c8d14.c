#include "m2c.h"

#include "globals.h"
void func_020c8d14(u32 *arg0) {
    volatile u32 *src = arg0;
    register u32 a    = src[0];
    u32 b             = src[1];
    u32 *dst          = (u32 *) &data_02159e18;
    dst[0]            = a;
    dst[1]            = b;
}
