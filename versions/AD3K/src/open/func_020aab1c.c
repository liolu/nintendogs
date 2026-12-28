#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;
void *func_020869ec(s32, s32);
s32 func_02086634(s32, s32);
void func_02067fe0(u16, void *, s32);
void *func_020aab1c(s32 arg0, s32 arg1) {
    Obj *p;
    volatile u16 z1;
    volatile u16 z2;

    p         = (Obj *) func_020869ec(arg0, 0x1ac);
    p->unk_00 = arg1;
    p->unk_04 = 0;
    p->unk_06 = 0;
    p->unk_08 = 0;
    p->unk_0c = 0;
    p->unk_10 = 0;
    p->unk_14 = 0;
    p->unk_18 = 0;
    p->unk_1c = 0;
    p->unk_20 = 0;
    p->unk_24 = 0;
    p->unk_28 = 0;
    p->unk_2c = func_02086634(arg0, 0x40000);
    z1        = 0;
    func_02067fe0(z1, (u8 *) p + 0x30, 0x13C);
    z2 = 0;
    func_02067fe0(z2, (u8 *) p + 0x16C, 0x40);
    return (u8 *) p;
}
