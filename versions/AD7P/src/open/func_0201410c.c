#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

s32 func_0203580c();
s32 func_02027fe8();
s32 func_02009478();
s32 func_020281a0();
void func_020092dc();

void func_0201410c(Obj *arg0, s32 arg1) {
    s32 idx;
    s32 v;

    if (arg0->unk_152 == 0x113) {
        if (func_0203580c(arg0, 0x13) != 0) {
            if ((func_02027fe8(arg0, 7) >> 9) < 5) {
                idx = func_02009478(arg0, 0x3E, 2, 0, 0);
                if (idx != -1) {
                    v = func_020281a0(arg0);
                    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x8FC + idx * 4), s32 *, 0x44) =
                        (s32) ((((s64) v) * 0xE66 + 0x800) >> 12);
                }
            }
        }
    }
    if ((arg1 == 0) && (func_0203580c(arg0, 0x45) == 0)) {
        return;
    }
    func_020092dc(arg0, 0x3E, 2);
}
