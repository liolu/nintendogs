#include "m2c.h"

#include "globals.h"
void func_020fd888(u32 *arg0) {
    volatile u32 *src = arg0;
    register u32 a    = src[0];
    u32 b             = src[1];
    u32 *dst          = (u32 *) &data_021569cc;
    dst[0]            = a;
    dst[1]            = b;
}
