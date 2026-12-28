#include "m2c.h"

#include "globals.h"

extern void *data_02159460;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

s32 func_02002e60();
s32 func_02002e58();
s32 func_020038b8();
void func_020a7f98();
void func_020b4200();
s32 func_020947f8();
void func_020a7f38();
void func_020a7ed8();
void func_02002fd0();
s32 func_02002e70();
void func_020a7b70();
void func_020a4e94();
void func_020bb67c();

s32 func_020b7710(Obj *arg0) {
    u8 sp0[0x1C];
    u8 sp1C[0x10];
    s32 h;

    func_020a7f98(sp1C);
    h = func_020038b8(func_02002e58(func_02002e60()), 0x2610);
    func_020b4200(h);
    M2C_FIELD(h, s16 *, 0x260C)      = -1;
    ((s16 *) ((s8 *) h + 0x260C))[1] = -1;
    data_02159460                    = (void *) h;
    if (func_020947f8() != 0) {
        func_020a7f38(arg0->unk_06);
        func_02002fd0(sp0, &func_020a4e94);
        func_02002e70(sp0, sp1C);
    }
    if (((Unk1 *) data_02159010)->unk_02 != 0) {
        func_02002fd0(sp0, &func_020bb67c);
        func_02002e70(sp0, 0);
    }
    func_020a7ed8(arg0->unk_06);
    func_02002fd0(sp0, &func_020a4e94);
    h = func_02002e70(sp0, sp1C);
    if (h == 0xC) {
        func_020a7b70(arg0->unk_06, data_02159460);
        func_02002fd0(sp0, &func_020a4e94);
        func_02002e70(sp0, sp1C);
    }
    data_02159460 = 0;
    return h;
}
