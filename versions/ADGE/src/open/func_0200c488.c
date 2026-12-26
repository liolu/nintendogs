#include "m2c.h"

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
extern s32 data_0214da7c;
typedef struct {
    s16 a;
    s16 b;
} Pair;
s32 func_0200c488(s32 arg0, s32 arg1) {
    Unk1 *base;
    s16 sum;

    if ((arg1 < 0) || (arg1 >= ((Pair *) ((Obj *) data_0214da7c)->unk_20)[arg0].b)) {
        return 0;
    }
    base = (Unk1 *) data_0214da7c;
    sum  = arg1 + ((Pair *) base->unk_20)[arg0].a;
    return base->unk_14 + sum * 0x40;
}
