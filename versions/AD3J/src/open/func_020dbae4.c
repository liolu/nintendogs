#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;
s32 func_020d03e8(s32);
void func_020d055c(s32);
s32 func_020d02fc(s32);
void func_020dbb90(s32);
void func_020dc0b8(s32, s32);
void func_021071f0(s32, s32, s32, s32, s32);
void func_020dbae4(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020d03e8((s32) arg0) == 0) {
                return;
            }
            arg0->unk_2a = 0;
            func_021071f0(2, 0xC1F, 0, (s32) func_020dc0b8, 0);
            return;
        case 1:
            func_020dbb90((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020d02fc((s32) arg0) == 0) {
                return;
            }
            func_020d055c((s32) arg0);
            return;
    }
}
