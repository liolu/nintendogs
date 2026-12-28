#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
s32 func_01ffd77c(s32 arg0);
s32 func_020c8434(s32 arg0, s32 arg1);
void func_020c7014(s32 arg0, s32 arg1);
void func_0210b57c(s32 arg0);
void func_02115730(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020eb148(Obj *arg0, s32 arg1) {
    s16 v;

    func_01ffd77c(arg1);
    if (func_020c8434((s32) arg0, arg1) == 0) {
        return;
    }
    v = arg0->unk_90;
    switch (v) {
        case 0:
            return;
        case 1:
            func_020c7014((s32) arg0, arg1);
            return;
        case 4:
            return;
    }
}
