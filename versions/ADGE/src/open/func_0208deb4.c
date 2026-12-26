#include "m2c.h"

typedef struct {
    u32 unk_00;
    u8 unk_04[0x8];
    u16 unk_0c;
    u8 unk_0e[0xa];
    u16 unk_18;
    u16 unk_1a;
    u32 unk_1c;
} Obj;
extern u8 data_02154350[];
void func_02070e7c(u8 *, s32, s32);
s32 func_0208deb4(s32 arg0, s32 arg1) {
    Obj *p    = (Obj *) (data_02154350);
    s32 diff = arg1;

    if (p->unk_00 != 0) {
        p->unk_0c = arg0;
        if (p->unk_1c != 0) {
            u16 a = p->unk_1a;
            u16 b = p->unk_18;

            p->unk_18 = 0;
            p->unk_1c = 0;
            diff                      = a - b;
        }
        func_02070e7c((u8 *) p, arg0, diff);
        return 1;
    }
    return 0;
}
