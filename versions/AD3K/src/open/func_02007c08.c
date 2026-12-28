#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x4e];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
} Obj;
s32 func_0201dee4(s32, s32);
void func_020245d4(s32);
void func_02007da4(s32);
void func_020399d8(s32, s32);
void func_02007c08(Obj *arg0) {
    if (arg0->unk_f0 != 0x6F && func_0201dee4((s32) arg0, 0x46) == 0 && func_0201dee4((s32) arg0, 0x4D) == 0) {
        func_020245d4((s32) arg0);
    }
    func_02007da4((s32) arg0);
    if (arg0->unk_fc < 0x50) {
        if (arg0->unk_a0 != 0) {
            return;
        }
        if (arg0->unk_a1 != 0) {
            return;
        }
    }
    func_020399d8((s32) arg0, 0x47D);
}
