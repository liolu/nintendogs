#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x2];
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u16 unk_1e;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Obj;
u16 func_0207da64(u32 arg0, u16 arg1);
u8 *func_02003844(s32 arg0, s32 size);
void func_02005f10(void);
void func_02002f94(void);
s32 func_02002dec(void);
s32 func_02002de4(void);
void func_02002ddc(s32);
void func_02003790(s32);
s32 func_02003734(s32 *, s16);
u8 *func_02006850(u32 arg0, u16 *arg1) {
    u16 zero[2];
    u16 old;
    Obj *p;

    if (arg1 == 0) {
        zero[0] = 0;
        zero[1] = 0;
        arg1    = zero;
    }
    old       = func_0207da64(arg0, *arg1);
    p         = (Obj *) func_02003844(arg0, 0x3C);
    p->unk_00 = 2;
    p->unk_04 = 0;
    p->unk_06 = 0;
    p->unk_0a = 0;
    p->unk_0c = 0;
    p->unk_0e = 0;
    p->unk_10 = 0;
    p->unk_12 = 0xFF;
    p->unk_14 = 0;
    p->unk_16 = 0;
    p->unk_18 = 4;
    p->unk_1a = 0;
    p->unk_1c = 0;
    p->unk_1e = 0;
    p->unk_20 = 0;
    p->unk_24 = 0;
    p->unk_28 = 0;
    p->unk_2c = 0;
    p->unk_30 = 0;
    p->unk_34 = 0;
    p->unk_38 = 0;
    func_02005f10();
    data_0214b028 = (u8 *) p;
    func_0207da64(arg0, old);
    return (u8 *) p;
}
