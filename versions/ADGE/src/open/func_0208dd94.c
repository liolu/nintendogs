#include "m2c.h"

typedef struct {
    u32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x8];
    u16 unk_18;
    u16 unk_1a;
    u32 unk_1c;
} Obj;
extern u8 data_02154350[];
void func_02070e7c(u8 *, s32, s32);
s32 func_0208dd94(s32 arg0, s32 arg1) {
    u8 *p    = data_02154350;
    s32 diff = arg1;

    ((Obj *) p)->unk_0e = arg0;
    if (((Obj *) p)->unk_00 != 0) {
        if (((Obj *) p)->unk_1c != 0) {
            u16 a = ((Obj *) p)->unk_1a;
            u16 b = ((Obj *) p)->unk_18;

            ((Obj *) p)->unk_18 = 0;
            ((Obj *) p)->unk_1c = 0;
            diff                      = a - b;
        }
        func_02070e7c(p, ((Obj *) p)->unk_0c * arg0 / 100, diff);
        return 1;
    }
    return 0;
}
