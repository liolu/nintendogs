#include "m2c.h"

#include "globals.h"
void func_02109b4c(s32 arg0) {
    typedef struct {
        s32 a;
        s32 b;
    } Pair;
    s32 *base = *(s32 **) &data_0215ec98;
    if (*(s32 *) ((u8 *) base + 0x5000 + 0x34) != 0) {
        ((Pair *) ((u8 *) base + 0x5034))->b = arg0;
    }
}
