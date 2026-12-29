/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020ae5b0();                            /* extern */
M2C_UNK func_020ae5d0();                            /* extern */

void func_020038a4(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = *arg1;
    switch (temp_ip) {                              /* irregular */
        case 0x45585048:
            func_020ae5d0(arg0, arg1, arg2);
            return;
        case 0x46524D48:
            func_020ae5b0(arg0, arg1, arg2);
            return;
    }
}
