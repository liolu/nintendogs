#include "m2c.h"

#include "globals.h"

extern void *data_02159b48;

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
void func_020a8320();
void func_020b4548();
s32 func_02094800();
void func_020a82c0();
void func_020a8260();
void func_02003040();
s32 func_02002ee0();
void func_020a7ef8();
void func_020a52b4();
void func_020bb988();

s32 func_020b7a60(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_020a8320(sp1C);
    h = func_02003928(func_02002ec8(func_02002ed0()), 0x2610);
    func_020b4548(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_02159b48                    = (void *) h;
    if (func_02094800() != 0) {
        func_020a82c0(arg0->unk_06);
        func_02003040(sp0, &func_020a52b4);
        func_02002ee0(sp0, sp1C);
    }
    if (((Unk1 *) data_021596f0)->unk_02 != 0) {
        func_02003040(sp0, &func_020bb988);
        func_02002ee0(sp0, 0);
    }
    func_020a8260(arg0->unk_06);
    func_02003040(sp0, &func_020a52b4);
    h = func_02002ee0(sp0, sp1C);
    if (h == 0xC) {
        func_020a7ef8(arg0->unk_06, data_02159b48);
        func_02003040(sp0, &func_020a52b4);
        func_02002ee0(sp0, sp1C);
    }
    data_02159b48 = 0;
    return h;
}
