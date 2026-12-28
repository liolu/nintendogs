/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02064440(void);

void func_02066538(void) {
    s32 temp_r0;

    temp_r0       = func_02064440();
    data_02153754 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_02153750 = 0x06894000;
            return;
        case 0x20:
            data_02153750 = 0x06890000;
            return;
    }
}
