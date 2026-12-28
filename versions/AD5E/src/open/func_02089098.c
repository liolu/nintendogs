#include "m2c.h"

#include "globals.h"

extern s32 data_0215426c;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;
void func_0208dd94(M2C_UNK a, M2C_UNK b);
void func_02073328(M2C_UNK a, s32 b, s32 c);
void func_02070bb4(void *a, s32 b, s32 c);
void func_02089098(void) {
    M2C_UNK *p = &data_0215426c;

    if (*p != 0) {
        return;
    }
    func_0208dd94(0, 0);
    func_02073328((M2C_UNK) p, (s32) ((Obj *) &data_02154370)->unk_20, 0x14);
    func_02070bb4(p, 8, (s32) ((Unk1 *) &data_0215424c)->unk_24);
}
