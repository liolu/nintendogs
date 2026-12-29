#include "m2c.h"

#include "globals.h"

void func_01ff8980(s32);
s16 func_02044b18(s16 arg0, s16 arg1, s16 arg2) {
    return *(s16 *) ((u8 *) data_0213cb72 + arg0 * 100 + arg1 * 6 + arg2 * 2);
}
