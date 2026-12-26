#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s32 unk_04;
} Obj;
extern void func_0207d3c8();
extern void func_02003970();
s32 func_02073a6c(s32, s32);
s32 func_020739c8(s32);
s32 func_02003798(s32 *arg0, s16 arg1) {
    u8 local[0xC];

    ((Obj *) local)->unk_00 = arg1;
    ((Obj *) local)->unk_02 = 0;
    ((Obj *) local)->unk_04 = 0;
    switch (*arg0) {
        case 0x45585048:
            func_0207d3c8(arg0, (s32) func_02003970, &local);
            break;
        case 0x46524D48:
            break;
    }
    return ((Obj *) local)->unk_04;
}
