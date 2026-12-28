#include "m2c.h"

#include "globals.h"

extern s32 data_02153528;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;
void func_0209cbd8(M2C_UNK a, M2C_UNK b);
void func_02072a18(M2C_UNK a, s32 b, s32 c);
void func_02070260(void *a, s32 b, s32 c);
void func_02098008(void) {
    M2C_UNK *p = &data_02153528;

    if (*p != 0) {
        return;
    }
    func_0209cbd8(0, 0);
    func_02072a18((M2C_UNK) p, (s32) ((Obj *) &data_0215362c)->unk_20, 0x14);
    func_02070260(p, 8, (s32) ((Unk1 *) &data_02153508)->unk_24);
}
