#include "m2c.h"

#include "globals.h"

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
void func_020e9d40();
s32 func_020e99a0(M2C_UNK, M2C_UNK);
void func_020e9758();
void func_0208ef4c(M2C_UNK);
void func_020e9664(Unk1 *arg0) {
    s32 idx;
    s32 kind;
    s32 j;

    idx = 0;
    if (data_02159b10 != NULL && ((Obj *) data_02159b10)->unk_06 == 0x18) {
        idx = 1;
    }
    if (data_027c0bb8 == 0 && arg0->unk_24 == 0) {
        func_020e9d40();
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
    arg0->unk_28 = (u16) func_020e99a0(idx, j);
    arg0->unk_2a = *(s16 *) ((s8 *) &data_02133758 + idx * 0x12 + j * 6);
    arg0->unk_2c = *(s16 *) ((s8 *) &data_0213375a + idx * 0x12 + j * 6);
    arg0->unk_2e = *(s16 *) ((s8 *) &data_0213375c + idx * 0x12 + j * 6);
    if (arg0->unk_24 == 0) {
        func_020e9758();
    }
    func_0208ef4c((s32) arg0);
}
