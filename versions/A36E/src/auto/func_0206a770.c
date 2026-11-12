/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02068678();                                /* extern */
extern s32 data_0214d2f0;
extern s32 data_0214d2f4;

void func_0206a770(void) {
    s32 temp_r0;

    temp_r0       = func_02068678();
    data_0214d2f4 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_0214d2f0 = 0x06894000;
            return;
        case 0x20:
            data_0214d2f0 = 0x06890000;
            return;
    }
}
