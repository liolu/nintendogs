#include "m2c.h"

#include "globals.h"

extern void *data_021538f4;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

s32 func_02002e50();
s32 func_02002e48();
s32 func_020038a8();
void func_020a5320();
void func_020b13a8();
s32 func_02091c84();
void func_020a52c0();
void func_020a5260();
void func_02002fc0();
s32 func_02002e60();
void func_020a4ef8();
void func_020a2254();
void func_020b87e4();

s32 func_020b4860(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_020a5320(sp1C);
    h = func_020038a8(func_02002e48(func_02002e50()), 0x2610);
    func_020b13a8(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_021538f4                    = (void *) h;
    if (func_02091c84() != 0) {
        func_020a52c0(arg0->unk_06);
        func_02002fc0(sp0, &func_020a2254);
        func_02002e60(sp0, sp1C);
    }
    if (((Unk1 *) data_021534a8)->unk_02 != 0) {
        func_02002fc0(sp0, &func_020b87e4);
        func_02002e60(sp0, 0);
    }
    func_020a5260(arg0->unk_06);
    func_02002fc0(sp0, &func_020a2254);
    h = func_02002e60(sp0, sp1C);
    if (h == 0xC) {
        func_020a4ef8(arg0->unk_06, data_021538f4);
        func_02002fc0(sp0, &func_020a2254);
        func_02002e60(sp0, sp1C);
    }
    data_021538f4 = 0;
    return h;
}
