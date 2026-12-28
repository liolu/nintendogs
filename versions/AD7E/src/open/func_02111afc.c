#include "m2c.h"

#include "globals.h"

extern s32 data_0215baac;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;
void func_021167f8(M2C_UNK a, M2C_UNK b);
void func_0207370c(M2C_UNK a, s32 b, s32 c);
void func_02070f6c(void *a, s32 b, s32 c);
void func_02111afc(void) {
    M2C_UNK *p = &data_0215baac;

    if (*p != 0) {
        return;
    }
    func_021167f8(0, 0);
    func_0207370c((M2C_UNK) p, (s32) ((Obj *) &data_0215bbb4)->unk_20, 0x14);
    func_02070f6c(p, 8, (s32) ((Unk1 *) &data_0215ba8c)->unk_24);
}
