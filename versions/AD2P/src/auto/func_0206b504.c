/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0206940c(void);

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
