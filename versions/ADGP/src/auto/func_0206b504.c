/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206940c();                                /* extern */
extern s32 data_02150d70;
extern s32 data_02150d74;

void func_0206b504(void) {
    s32 temp_r0;

    temp_r0       = func_0206940c();
    data_02150d74 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_02150d70 = 0x06894000;
            return;
        case 0x20:
            data_02150d70 = 0x06890000;
            return;
    }
}
