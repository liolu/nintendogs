#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;
void func_0209c83c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02095610(arg0);
            return;
        case 1:
            if (func_ov003_0215849c(arg0) != 0) {
                func_0209565c(arg0, 0x29);
                func_02095590(arg0, 1);
                return;
            }
            if (func_ov003_02158688() == 0) {
                arg0->unk_2e                             = 2;
                arg0->unk_30                             = 0;
                M2C_FIELD((u8 *) arg0 + 0x100, s16 *, 0) = 7;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524(arg0) != 0) {
                func_02095784(arg0);
            }
            return;
    }
}
