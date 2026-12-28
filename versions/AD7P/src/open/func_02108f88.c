#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_08;
    s32 unk_0c;
} Obj;
extern void func_0210eafc(s32);
extern void func_0210ead8(s32);
extern void func_020fe088(s32);
void func_02108f88(s32 arg0, s32 arg1, s32 arg2) {
    Obj *wk;
    s32 type;
    s32 v;

    wk         = (Obj *) ((u8 *) data_0215bd78 + 0x1D20);
    wk->unk_0c = arg2;
    wk->unk_08 = arg1;
    type       = 2;
    if (arg0 <= 8) {
        type = 0;
    } else if (arg0 <= 0xB) {
        type = 1;
    }
    func_0210eafc(type);
    v = ((Unk1 *) data_0215bd78)->unk_a8;
    if (v <= 10) {
        if (v >= 9) {
            if (v != 9 && v != 10) {
                return;
            }
        } else {
            if (v > 4) {
                return;
            }
            if (v < 0) {
                return;
            }
            if (v != 0 && v != 4) {
                return;
            }
        }
    } else {
        if (v != 14) {
            return;
        }
    }
    func_0210ead8(0);
    func_020fe088(0x26);
}
