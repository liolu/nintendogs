#include "m2c.h"

#include "globals.h"

extern void *data_02159ed0;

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
void func_020d9440();
void func_020e559c();
s32 func_020cf6d4();
void func_020d93e0();
void func_020d9380();
void func_02002fc0();
s32 func_02002e60();
void func_020d9018();
void func_020d63d4();
void func_020ec9d4();

s32 func_020e8aac(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_020d9440(sp1C);
    h = func_020038a8(func_02002e48(func_02002e50()), 0x2610);
    func_020e559c(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_02159ed0                    = (void *) h;
    if (func_020cf6d4() != 0) {
        func_020d93e0(arg0->unk_06);
        func_02002fc0(sp0, &func_020d63d4);
        func_02002e60(sp0, sp1C);
    }
    if (((Unk1 *) data_02159e30)->unk_02 != 0) {
        func_02002fc0(sp0, &func_020ec9d4);
        func_02002e60(sp0, 0);
    }
    func_020d9380(arg0->unk_06);
    func_02002fc0(sp0, &func_020d63d4);
    h = func_02002e60(sp0, sp1C);
    if (h == 0xC) {
        func_020d9018(arg0->unk_06, data_02159ed0);
        func_02002fc0(sp0, &func_020d63d4);
        func_02002e60(sp0, sp1C);
    }
    data_02159ed0 = 0;
    return h;
}
