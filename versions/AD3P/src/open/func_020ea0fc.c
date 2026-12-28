#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
s32 func_01ffdb08(s32 arg0);
s32 func_020c73d8(s32 arg0, s32 arg1);
void func_020c5fb8(s32 arg0, s32 arg1);
void func_0210a89c(s32 arg0);
void func_021130dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020ea0fc(Obj *arg0, s32 arg1) {
    s16 v;

    func_01ffdb08(arg1);
    if (func_020c73d8((s32) arg0, arg1) == 0) {
        return;
    }
    v = arg0->unk_90;
    switch (v) {
        case 0:
            return;
        case 1:
            func_020c5fb8((s32) arg0, arg1);
            return;
        case 4:
            return;
    }
}
