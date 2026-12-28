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

s32 func_020869ec(s32, s32);
s32 func_0208e3ec(s32);
void func_020f2694(void);

void func_020f2e2c(s32 arg0, s32 arg1) {
    data_0215ec90                               = (S *) func_020869ec(arg0, 0x28);
    ((S *) data_0215ec90)->unk1C                = func_0208e3ec(arg0);
    ((S *) ((S *) data_0215ec90)->unk1C)->unk2C = (s32) func_020f2694;
    ((S *) data_0215ec90)->unk0                 = 0;
    ((S *) data_0215ec90)->unk4                 = 1;
    ((S *) data_0215ec90)->unk10                = 0xffff;
    ((S *) data_0215ec90)->unk14                = 0;
    ((S *) data_0215ec90)->unk18                = 0;
    ((S *) data_0215ec90)->unk20                = arg1;
}
