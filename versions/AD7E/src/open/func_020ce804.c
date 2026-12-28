#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ca970(s32 arg0);
s32 func_020e49d8(void);
s32 func_020e4958(void);
void func_020ca9bc(s32 arg0, s32 arg1);
void func_020ca8f0(s32 arg0, s32 arg1);
void func_020e499c(void);
void func_0211698c(s32 arg0);
s32 func_020e497c(void);
void func_020caae4(s32 arg0);
void func_020ce804(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ca970((s32) arg0);
            break;
        case 1:
            if (func_020e49d8() == 0) {
                return;
            }
            switch (func_020e4958()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_0215b894)[8] |= 2;
            func_020ca9bc((s32) arg0, 4);
            func_020ca8f0((s32) arg0, 0);
            func_020e499c();
            func_0211698c(0x4C);
            break;
        case 4:
            if (func_020e497c() == 0) {
                return;
            }
            func_020caae4((s32) arg0);
            break;
        default:
            break;
    }
}
