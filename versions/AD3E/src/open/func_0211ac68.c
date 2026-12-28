#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 unk8[8];
    u16 unk10;
    u8 unk12[2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 unk24[8];
    s32 unk2C;
} S;

s32 func_020038a8(s32, s32);
s32 func_020c8b58(s32);
void func_0211a4d0(void);

void func_0211ac68(s32 arg0, s32 arg1) {
    data_0215a07c                               = (S *) func_020038a8(arg0, 0x28);
    ((S *) data_0215a07c)->unk1C                = func_020c8b58(arg0);
    ((S *) ((S *) data_0215a07c)->unk1C)->unk2C = (s32) func_0211a4d0;
    ((S *) data_0215a07c)->unk0                 = 0;
    ((S *) data_0215a07c)->unk4                 = 1;
    ((S *) data_0215a07c)->unk10                = 0xffff;
    ((S *) data_0215a07c)->unk14                = 0;
    ((S *) data_0215a07c)->unk18                = 0;
    ((S *) data_0215a07c)->unk20                = arg1;
}
