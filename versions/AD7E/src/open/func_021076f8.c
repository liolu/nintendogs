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

s32 func_02003928(s32, s32);
s32 func_020b46a4(s32);
void func_02106f60(void);

void func_021076f8(s32 arg0, s32 arg1) {
    data_0215ba7c                               = (S *) func_02003928(arg0, 0x28);
    ((S *) data_0215ba7c)->unk1C                = func_020b46a4(arg0);
    ((S *) ((S *) data_0215ba7c)->unk1C)->unk2C = (s32) func_02106f60;
    ((S *) data_0215ba7c)->unk0                 = 0;
    ((S *) data_0215ba7c)->unk4                 = 1;
    ((S *) data_0215ba7c)->unk10                = 0xffff;
    ((S *) data_0215ba7c)->unk14                = 0;
    ((S *) data_0215ba7c)->unk18                = 0;
    ((S *) data_0215ba7c)->unk20                = arg1;
}
