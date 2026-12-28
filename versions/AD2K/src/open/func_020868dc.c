#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s32 unk_04;
} Obj;
extern void func_02078990();
extern void func_02086ab4();
s32 func_0206efac(s32, s32);
s32 func_0206eec0(s32);
s32 func_020868dc(s32 *arg0, s16 arg1) {
    u8 local[0xC];

    ((Obj *) local)->unk_00 = arg1;
    ((Obj *) local)->unk_02 = 0;
    ((Obj *) local)->unk_04 = 0;
    switch (*arg0) {
        case 0x45585048:
            func_02078990(arg0, (s32) func_02086ab4, &local);
            break;
        case 0x46524D48:
            break;
    }
    return ((Obj *) local)->unk_04;
}
