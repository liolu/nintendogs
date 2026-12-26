#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0xe];
    s16 unk_fa;
    u8 unk_fc[0x56];
    s16 unk_152;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern s8 data_0213b3e7[];

void func_0206823c(s32 *, s32 *, s32 *);
s32 func_02009f28(s32 *, s32 *);

void func_0202b904(Obj *arg0) {
    s32 local[3];
    s16 eq;
    s16 idx;

    *(Vec *) local = *(Vec *) ((u8 *) arg0 + 0x490);
    func_0206823c(local, (s32 *) ((u8 *) arg0 + 0x2a0), local);
    eq  = func_02009f28(local, (s32 *) ((u8 *) arg0 + 0x18c)) == 0;
    idx = arg0->unk_152;
    switch (data_0213b3e7[idx * 8]) {
        case 0:
            arg0->unk_ea = 0x40c + eq;
            arg0->unk_fa = 0;
            return;
        case 1:
        case 2:
        case 3:
            arg0->unk_ea = 0x40e + eq;
            arg0->unk_fa = 0;
            return;
        default:
            arg0->unk_ea = 0x40b;
            arg0->unk_fa = 0;
            return;
    }
}
