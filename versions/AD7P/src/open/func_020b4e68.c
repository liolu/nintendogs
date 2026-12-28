#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;
void func_020b4e68(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020adb64(arg0);
            return;
        case 1:
            if (func_ov004_0215c79c(arg0) != 0) {
                func_020adbb0(arg0, 0x29);
                func_020adae4(arg0, 1);
                return;
            }
            if (func_ov004_0215c988() == 0) {
                arg0->unk_2e                             = 2;
                arg0->unk_30                             = 0;
                M2C_FIELD((u8 *) arg0 + 0x100, s16 *, 0) = 7;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ada78(arg0) != 0) {
                func_020adcd8(arg0);
            }
            return;
    }
}
