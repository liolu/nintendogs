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
extern void func_02110a74(s32);
extern void func_02110a50(s32);
extern void func_020fedfc(s32);
void func_021099dc(s32 arg0, s32 arg1, s32 arg2) {
    Obj *wk;
    s32 type;
    s32 v;

    wk         = (Obj *) ((u8 *) data_0215ec98 + 0x1D20);
    wk->unk_0c = arg2;
    wk->unk_08 = arg1;
    type       = 2;
    if (arg0 <= 8) {
        type = 0;
    } else if (arg0 <= 0xB) {
        type = 1;
    }
    func_02110a74(type);
    v = ((Unk1 *) data_0215ec98)->unk_a8;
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
    func_02110a50(10);
    func_020fedfc(0x26);
}
