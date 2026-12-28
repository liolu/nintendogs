/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0209a034(void);

void func_0209c12c(void) {
    s32 temp_r0;

    temp_r0       = func_0209a034();
    data_02150774 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_02150770 = 0x06894000;
            return;
        case 0x20:
            data_02150770 = 0x06890000;
            return;
    }
}
