#include "m2c.h"

#include "globals.h"
void func_020eabdc(s32 arg0, s32 arg1) {
    s16 *p = (s16 *) ((s8 *) data_02159e94 + 0x10E);
    p[0]   = (s16) arg0;
    p[1]   = (s16) arg1;
}
