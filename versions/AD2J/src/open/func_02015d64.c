#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x8];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;
typedef struct {
    s16 a;
    s16 b;
} Pair;
s32 func_02015d64(s32 arg0, s32 arg1) {
    Unk1 *base;
    s16 sum;

    if ((arg1 < 0) || (arg1 >= ((Pair *) ((Obj *) data_0214a66c)->unk_20)[arg0].b)) {
        return 0;
    }
    base = (Unk1 *) data_0214a66c;
    sum  = arg1 + ((Pair *) base->unk_20)[arg0].a;
    return base->unk_14 + sum * 0x40;
}
