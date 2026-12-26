#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0x68];
    s32 unk_6c;
    s32 unk_70;
    s32 unk_74;
    u16 unk_78;
    u16 unk_7a;
    u8 unk_7c[0x4];
    s32 unk_80;
    s32 unk_84;
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
    s32 unk_94;
    u8 unk_98[0x18];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    s32 unk_bc;
} Obj;

void *func_020038a8(s32, s32);
void func_0208831c(s32);
void func_020c9f18(s32);
s32 func_020034f0(s32, s32);
void func_020ca2bc(s32);
void func_0207ddc4(s32, s32);

void *func_020c8068(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    Obj *r4;
    s16 i;
    s32 j;
    s32 *q;

    r4                      = (Obj *) ((s32 *) func_020038a8(arg0, 0x108));
    r4->unk_00 = 0;
    r4->unk_02 = 0;
    func_0208831c((s32) (s32 *) r4 + 4);
    func_020c9f18((s32) (s32 *) r4 + 0x48);
    r4->unk_6c = func_020034f0(arg0, 0x12800);
    if (arg1 == 0) {
        r4->unk_70 = r4->unk_6c;
    } else {
        r4->unk_70 = func_020034f0(arg1, 0xA28);
    }
    r4->unk_74 = 0;
    r4->unk_78 = (u16) arg3;
    r4->unk_7a = 0xFFFF;
    r4->unk_80 = arg2;
    r4->unk_84 = 0;
    r4->unk_88 = 0;
    r4->unk_8c = 0;
    r4->unk_90 = 0;
    r4->unk_94 = 0;
    func_020ca2bc((s32) (s32 *) r4 + 0x98);
    r4->unk_b0 = 0;
    r4->unk_b4 = 0;
    r4->unk_b8 = 0;
    r4->unk_bc = 0;
    q                          = (s32 *) ((s8 *) (s32 *) r4 + 0xC0);
    for (i = 0; i < 6; i++, q = (s32 *) ((s8 *) q + 0xC)) {
        ((Unk1 *) q)->unk_00 = 1;
        ((Unk1 *) q)->unk_02 = 0;
        for (j = 0; j < 2; j++) {
            q[j + 1] = 0;
        }
    }
    if (r4->unk_6c != r4->unk_70) {
        func_0207ddc4(r4->unk_70, 0x44464357);
    }
    func_0207ddc4(r4->unk_6c, 0x4446434D);
    return (s32 *) r4;
}
