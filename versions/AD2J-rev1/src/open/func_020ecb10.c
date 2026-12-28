#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s16 unk_04;
} Obj;
s32 func_020ecb10(u32 arg0, s32 arg1, s32 arg2) {
    Obj *p = (Obj *) ((u8 *) data_021471a0[arg0] + 8 + arg1 * 8);
    s32 v  = p->unk_04 + (arg2 >> p->unk_01);

    if (v > 0x7FFF) {
        v = 0x7FFF;
    } else if (v < -0x8000) {
        v = -0x8000;
    }
    return v;
}
