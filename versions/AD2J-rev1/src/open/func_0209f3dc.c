#include "m2c.h"

#include "globals.h"

extern void *data_0215373c;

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
void func_0208fedc();
void func_0209bf24();
s32 func_020c9e7c();
void func_0208fe7c();
void func_0208fe1c();
void func_02002f5c();
s32 func_02002dfc();
void func_0208fab4();
void func_0208cf74();
void func_020a32e8();

s32 func_0209f3dc(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_0208fedc(sp1C);
    h = func_02003844(func_02002de4(func_02002dec()), 0x2610);
    func_0209bf24(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_0215373c                    = (void *) h;
    if (func_020c9e7c() != 0) {
        func_0208fe7c(arg0->unk_06);
        func_02002f5c(sp0, &func_0208cf74);
        func_02002dfc(sp0, sp1C);
    }
    if (((Unk1 *) data_02154c20)->unk_02 != 0) {
        func_02002f5c(sp0, &func_020a32e8);
        func_02002dfc(sp0, 0);
    }
    func_0208fe1c(arg0->unk_06);
    func_02002f5c(sp0, &func_0208cf74);
    h = func_02002dfc(sp0, sp1C);
    if (h == 0xC) {
        func_0208fab4(arg0->unk_06, data_0215373c);
        func_02002f5c(sp0, &func_0208cf74);
        func_02002dfc(sp0, sp1C);
    }
    data_0215373c = 0;
    return h;
}
