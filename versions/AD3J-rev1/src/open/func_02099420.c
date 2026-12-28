#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_02095610(s32 arg0);
s32 func_020ae8b8(void);
s32 func_020ae83c(void);
void func_0209565c(s32 arg0, s32 arg1);
void func_02095590(s32 arg0, s32 arg1);
void func_020ae87c(void);
void func_020ee76c(s32 arg0);
s32 func_020ae85c(void);
void func_02095784(s32 arg0);
void func_02099420(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            break;
        case 1:
            if (func_020ae8b8() == 0) {
                return;
            }
            switch (func_020ae83c()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_02153720)[8] |= 2;
            func_0209565c((s32) arg0, 4);
            func_02095590((s32) arg0, 0);
            func_020ae87c();
            func_020ee76c(0x4C);
            break;
        case 4:
            if (func_020ae85c() == 0) {
                return;
            }
            func_02095784((s32) arg0);
            break;
        default:
            break;
    }
}
