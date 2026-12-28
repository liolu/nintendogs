#include "m2c.h"

typedef struct {
    u8 unk_00[0x10c];
    u16 unk_10c;
} Obj;
s32 func_01ffd77c(s32);
s32 func_020955bc(s32, s32);
void func_020b00a4(Obj *arg0, s32 arg1) {
    s16 count;
    s16 i;
    s32 res;

    count = 0;
    for (i = 0; i < 3; i++) {
        if (func_01ffd77c(i) != 0) {
            count = count + 1;
        }
    }
    res = func_020955bc(0, arg1);
    if (res > count) {
        res = count;
    }
    arg0->unk_10c = res;
}
