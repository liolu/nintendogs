#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;
void func_020b4be0(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ad8e4(arg0);
            return;
        case 1:
            if (func_ov004_0215c6dc(arg0) != 0) {
                func_020ad930(arg0, 0x29);
                func_020ad864(arg0, 1);
                return;
            }
            if (func_ov004_0215c8c8() == 0) {
                arg0->unk_2e                             = 2;
                arg0->unk_30                             = 0;
                M2C_FIELD((u8 *) arg0 + 0x100, s16 *, 0) = 7;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad7f8(arg0) != 0) {
                func_020ada58(arg0);
            }
            return;
    }
}
