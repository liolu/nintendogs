#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;
void func_020b5c3c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ae938(arg0);
            return;
        case 1:
            if (func_ov004_0215f77c(arg0) != 0) {
                func_020ae984(arg0, 0x29);
                func_020ae8b8(arg0, 1);
                return;
            }
            if (func_ov004_0215f968() == 0) {
                arg0->unk_2e                             = 2;
                arg0->unk_30                             = 0;
                M2C_FIELD((u8 *) arg0 + 0x100, s16 *, 0) = 7;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ae84c(arg0) != 0) {
                func_020aeaac(arg0);
            }
            return;
    }
}
