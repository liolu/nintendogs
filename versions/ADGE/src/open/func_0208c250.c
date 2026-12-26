#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s16 unk_04;
} Obj;
extern u32 data_0213cf48[];
s32 func_0208c250(u32 arg0, s32 arg1, s32 arg2) {
    Obj *p = (Obj *) ((u8 *) data_0213cf48[arg0] + 8 + arg1 * 8);
    s32 v = p->unk_04 + (arg2 >> p->unk_01);

    if (v > 0x7FFF) {
        v = 0x7FFF;
    } else if (v < -0x8000) {
        v = -0x8000;
    }
    return v;
}
