#include "m2c.h"

#include "globals.h"

extern void *data_0215b8b0;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

s32 func_02002ed0();
s32 func_02002ec8();
s32 func_02003928();
void func_020c512c();
void func_020d1354();
s32 func_020bb3a8();
void func_020c50cc();
void func_020c506c();
void func_02003040();
s32 func_02002ee0();
void func_020c4d04();
void func_020c20c0();
void func_020d8794();

s32 func_020d486c(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_020c512c(sp1C);
    h = func_02003928(func_02002ec8(func_02002ed0()), 0x2610);
    func_020d1354(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_0215b8b0                    = (void *) h;
    if (func_020bb3a8() != 0) {
        func_020c50cc(arg0->unk_06);
        func_02003040(sp0, &func_020c20c0);
        func_02002ee0(sp0, sp1C);
    }
    if (((Unk1 *) data_0215b810)->unk_02 != 0) {
        func_02003040(sp0, &func_020d8794);
        func_02002ee0(sp0, 0);
    }
    func_020c506c(arg0->unk_06);
    func_02003040(sp0, &func_020c20c0);
    h = func_02002ee0(sp0, sp1C);
    if (h == 0xC) {
        func_020c4d04(arg0->unk_06, data_0215b8b0);
        func_02003040(sp0, &func_020c20c0);
        func_02002ee0(sp0, sp1C);
    }
    data_0215b8b0 = 0;
    return h;
}
