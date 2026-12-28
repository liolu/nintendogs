#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;
void func_020b1cc0(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020aa9f4(arg0);
            return;
        case 1:
            if (func_ov004_0215885c(arg0) != 0) {
                func_020aaa40(arg0, 0x29);
                func_020aa974(arg0, 1);
                return;
            }
            if (func_ov004_02158a48() == 0) {
                arg0->unk_2e                             = 2;
                arg0->unk_30                             = 0;
                M2C_FIELD((u8 *) arg0 + 0x100, s16 *, 0) = 7;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020aa908(arg0) != 0) {
                func_020aab68(arg0);
            }
            return;
    }
}
