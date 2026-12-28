#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;
s32 func_02116da0(s32);
void func_02116f14(s32);
s32 func_02116cb4(s32);
void func_021227f8(s32);
void func_02122d20(s32, s32);
void func_020d2c64(s32, s32, s32, s32, s32);
void func_0212274c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_02116da0((s32) arg0) == 0) {
                return;
            }
            arg0->unk_2a = 0;
            func_020d2c64(2, 0xC1F, 0, (s32) func_02122d20, 0);
            return;
        case 1:
            func_021227f8((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02116cb4((s32) arg0) == 0) {
                return;
            }
            func_02116f14((s32) arg0);
            return;
    }
}
