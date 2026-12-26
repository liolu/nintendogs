#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    s16 unk_7c;
} Obj;
extern void *data_021555f8;
s32 func_020abb3c(s32);
void func_020cf19c(M2C_UNK, M2C_UNK);

s32 func_02118d1c(Obj *arg0) {
    s16 idx = arg0->unk_7a;
    s32 v;
    s32 r = 0;
    s16 buf[2];
    s16 b1;

    if ((idx < 0) || ((s32) ((Unk1 *) data_021555f8)->unk_20 <= idx)) {
        v = 0;
    } else {
        v = M2C_FIELD(data_021555f8 + idx * 4, s32 *, 4);
    }
    if (v != 0) {
        r      = (func_020abb3c(v) << 4) >> 16;
        b1     = arg0->unk_7c;
        buf[0] = 0;
        buf[1] = b1;
        func_020cf19c((M2C_UNK) buf, r);
    }
    return r;
}
