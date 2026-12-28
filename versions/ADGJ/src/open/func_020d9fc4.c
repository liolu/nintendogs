#include "m2c.h"

#include "globals.h"

extern void *data_021554e4;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

s32 func_02002dec();
s32 func_02002de4();
s32 func_02003844();
void func_020cae38();
void func_020d6bfc();
s32 func_02103cb0();
void func_020cadd8();
void func_020cad78();
void func_02002f5c();
s32 func_02002dfc();
void func_020caa10();
void func_020c7f98();
void func_020dddc8();

s32 func_020d9fc4(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_020cae38(sp1C);
    h = func_02003844(func_02002de4(func_02002dec()), 0x2610);
    func_020d6bfc(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_021554e4                    = (void *) h;
    if (func_02103cb0() != 0) {
        func_020cadd8(arg0->unk_06);
        func_02002f5c(sp0, &func_020c7f98);
        func_02002dfc(sp0, sp1C);
    }
    if (((Unk1 *) data_021569c8)->unk_02 != 0) {
        func_02002f5c(sp0, &func_020dddc8);
        func_02002dfc(sp0, 0);
    }
    func_020cad78(arg0->unk_06);
    func_02002f5c(sp0, &func_020c7f98);
    h = func_02002dfc(sp0, sp1C);
    if (h == 0xC) {
        func_020caa10(arg0->unk_06, data_021554e4);
        func_02002f5c(sp0, &func_020c7f98);
        func_02002dfc(sp0, sp1C);
    }
    data_021554e4 = 0;
    return h;
}
