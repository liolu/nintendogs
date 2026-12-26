#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0xc];
    s16 unk_1c;
} Obj;

u32 func_02080978(void);
void func_0211aee8(void);
void func_0211aa40(void);

void func_0211a93c(Obj *arg0) {
    u16 state = arg0->unk_04;
    u32 rand;

    switch (state) {
        case 0:
            arg0->unk_04 = 0x500;
            arg0->unk_06 = 0;
            break;
        case 0x500:
            arg0->unk_06 += 1;
            if (arg0->unk_06 > 0x1E) {
                func_0211aee8();
            }
            if (arg0->unk_06 >= 0x1E && arg0->unk_06 % 0x1E == 0) {
                rand                         = func_02080978() * 0x10DCD + 1;
                arg0->unk_1c = (u16) (((u32) (u16) rand * 0x15) >> 16);
            }
            if (arg0->unk_1c > 0) {
                arg0->unk_1c -= 1;
            }
            if (arg0->unk_1c == 0) {
                arg0->unk_1c = -1;
                func_0211aa40();
            }
            if (arg0->unk_06 > 0xC8) {
                arg0->unk_04   = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
