/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02068c1c(void);

void func_0206ad14(void) {
    s32 temp_r0;

    temp_r0       = func_02068c1c();
    data_02150e54 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_02150e50 = 0x06894000;
            return;
        case 0x20:
            data_02150e50 = 0x06890000;
            return;
    }
}
