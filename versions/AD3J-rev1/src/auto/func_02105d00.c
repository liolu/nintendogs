/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02121eac(M2C_UNK, M2C_UNK);

void func_02105d00(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02121eac(data_0215607c + 0x88, 1);
            return;
        case 1:
            func_02121eac(data_0215607c + 0x88, 2);
            return;
    }
}
