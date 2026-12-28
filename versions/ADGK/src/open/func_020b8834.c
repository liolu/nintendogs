#include "m2c.h"

#include "globals.h"

extern void *data_0215ca70;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

s32 func_02085f8c();
s32 func_02085f84();
s32 func_020869ec();
void func_020a90f4();
void func_020b531c();
s32 func_02095708();
void func_020a9094();
void func_020a9034();
void func_020860fc();
s32 func_02085f9c();
void func_020a8ccc();
void func_020a6088();
void func_020bc744();

s32 func_020b8834(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_020a90f4(sp1C);
    h = func_020869ec(func_02085f84(func_02085f8c()), 0x2610);
    func_020b531c(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_0215ca70                    = (void *) h;
    if (func_02095708() != 0) {
        func_020a9094(arg0->unk_06);
        func_020860fc(sp0, &func_020a6088);
        func_02085f9c(sp0, sp1C);
    }
    if (((Unk1 *) data_0215c618)->unk_02 != 0) {
        func_020860fc(sp0, &func_020bc744);
        func_02085f9c(sp0, 0);
    }
    func_020a9034(arg0->unk_06);
    func_020860fc(sp0, &func_020a6088);
    h = func_02085f9c(sp0, sp1C);
    if (h == 0xC) {
        func_020a8ccc(arg0->unk_06, data_0215ca70);
        func_020860fc(sp0, &func_020a6088);
        func_02085f9c(sp0, sp1C);
    }
    data_0215ca70 = 0;
    return h;
}
