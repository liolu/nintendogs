#include "m2c.h"

#include "globals.h"
void func_020b9b90(s32 arg0, s32 arg1) {
    s16 *p = (s16 *) ((s8 *) data_02159b2c + 0x10E);
    p[0]   = (s16) arg0;
    p[1]   = (s16) arg1;
}
