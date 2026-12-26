#include "m2c.h"

typedef struct {
    u16 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
extern void func_020a7de0(s32);
extern void func_020b95c4(s32);
extern void func_020b95d0(s32, s32, s32, s32);
extern M2C_UNK data_0214d5fc;
void func_020bb8f8(Obj *arg0) {
    func_020a7de0(1);
    if (arg0->unk_34 == 2) {
        func_020b95d0((s32) arg0, 0x15, -1, 0);
    }
    if ((u16) (((Unk1 *) &data_0214d5fc)->unk_00 & 0x200) == 0) {
        return;
    }
    if (arg0->unk_34 == 0x15) {
        func_020b95d0((s32) arg0, 0x1C, -1, 0);
        func_020b95c4((s32) arg0);
        return;
    }
    if (arg0->unk_34 == 0x1C) {
        func_020b95d0((s32) arg0, 0x15, -1, 0);
        func_020b95c4((s32) arg0);
    }
}
