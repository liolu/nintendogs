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

s32 func_02003844(s32, s32);
s32 func_020c356c(s32);
void func_020df208(void);

void func_020df998(s32 arg0, s32 arg1) {
    data_02154ca8                               = (S *) func_02003844(arg0, 0x28);
    ((S *) data_02154ca8)->unk1C                = func_020c356c(arg0);
    ((S *) ((S *) data_02154ca8)->unk1C)->unk2C = (s32) func_020df208;
    ((S *) data_02154ca8)->unk0                 = 0;
    ((S *) data_02154ca8)->unk4                 = 1;
    ((S *) data_02154ca8)->unk10                = 0xffff;
    ((S *) data_02154ca8)->unk14                = 0;
    ((S *) data_02154ca8)->unk18                = 0;
    ((S *) data_02154ca8)->unk20                = arg1;
}
