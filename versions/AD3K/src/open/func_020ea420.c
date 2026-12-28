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
void func_020eaafc();
s32 func_020ea75c(M2C_UNK, M2C_UNK);
void func_020ea514();
void func_0208f7f8(M2C_UNK);
void func_020ea420(Unk1 *arg0) {
    s32 idx;
    s32 kind;
    s32 j;

    idx = 0;
    if (data_0215ca38 != NULL && ((Obj *) data_0215ca38)->unk_06 == 0x18) {
        idx = 1;
    }
    if (data_027c0bb8 == 0 && arg0->unk_24 == 0) {
        func_020eaafc();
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
    arg0->unk_28 = (u16) func_020ea75c(idx, j);
    arg0->unk_2a = *(s16 *) ((s8 *) &data_02135224 + idx * 0x12 + j * 6);
    arg0->unk_2c = *(s16 *) ((s8 *) &data_02135226 + idx * 0x12 + j * 6);
    arg0->unk_2e = *(s16 *) ((s8 *) &data_02135228 + idx * 0x12 + j * 6);
    if (arg0->unk_24 == 0) {
        func_020ea514();
    }
    func_0208f7f8((s32) arg0);
}
