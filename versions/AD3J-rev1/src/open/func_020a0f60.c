#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;
s32 func_02095610(s32);
void func_02095784(s32);
s32 func_02095524(s32);
void func_020a100c(s32);
void func_020a1534(s32, s32);
void func_020cd3d0(s32, s32, s32, s32, s32);
void func_020a0f60(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_02095610((s32) arg0) == 0) {
                return;
            }
            arg0->unk_2a = 0;
            func_020cd3d0(2, 0xC1F, 0, (s32) func_020a1534, 0);
            return;
        case 1:
            func_020a100c((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524((s32) arg0) == 0) {
                return;
            }
            func_02095784((s32) arg0);
            return;
    }
}
