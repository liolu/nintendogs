#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
extern void *data_0215a048;
extern u8 data_027c0bb4;
extern s16 data_02131634[];
extern s16 data_02131636[];
extern s16 data_02131638[];
void func_020fb758();
s32 func_020fb3b8(M2C_UNK, M2C_UNK);
void func_020fb170();
void func_020c9f64(M2C_UNK);
void func_020fb07c(Unk1 *arg0) {
    s32 idx;
    s32 kind;
    s32 j;

    idx = 0;
    if (data_0215a048 != NULL && ((Obj *) data_0215a048)->unk_06 == 0x18) {
        idx = 1;
    }
    if (data_027c0bb4 == 0 && arg0->unk_24 == 0) {
        func_020fb758();
    }
    kind = arg0->unk_24;
    if (kind == 0) {
        j = 0;
    } else if (kind == 1) {
        j = 1;
    } else if (kind == 2) {
        j = 2;
    } else {
        j = 0;
    }
    arg0->unk_28 = (u16) func_020fb3b8(idx, j);
    arg0->unk_2a = *(s16 *) ((s8 *) &data_02131634 + idx * 0x12 + j * 6);
    arg0->unk_2c = *(s16 *) ((s8 *) &data_02131636 + idx * 0x12 + j * 6);
    arg0->unk_2e = *(s16 *) ((s8 *) &data_02131638 + idx * 0x12 + j * 6);
    if (arg0->unk_24 == 0) {
        func_020fb170();
    }
    func_020c9f64((s32) arg0);
}
