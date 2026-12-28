#include "m2c.h"

#include "globals.h"
void func_02108e24(s32 arg0) {
    typedef struct {
        s32 a;
        s32 b;
    } Pair;
    s32 *base = *(s32 **) &data_0215be48;
    if (*(s32 *) ((u8 *) base + 0x5000 + 0x28) != 0) {
        ((Pair *) ((u8 *) base + 0x5028))->b = arg0;
    }
}
