/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02122fdc(M2C_UNK, M2C_UNK);

void func_02105c1c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02122fdc(data_0215607c + 0x27C, 2);
            return;
        case 1:
            func_02122fdc(data_0215607c + 0x27C, 1);
            return;
    }
}
