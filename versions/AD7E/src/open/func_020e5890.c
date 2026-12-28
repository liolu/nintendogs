#include "m2c.h"

#include "globals.h"
void func_020e5890(s32 arg0) {
    typedef struct {
        s32 a;
        s32 b;
    } Pair;
    s32 *base = *(s32 **) &data_0215b8b4;
    if (*(s32 *) ((u8 *) base + 0x5000 + 0x2c) != 0) {
        ((Pair *) ((u8 *) base + 0x502c))->b = arg0;
    }
}
