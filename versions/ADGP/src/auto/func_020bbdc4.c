/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020d8a7c(M2C_UNK, M2C_UNK);

void func_020bbdc4(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_020d8a7c(data_021592c8 + 0x88, 1);
            return;
        case 1:
            func_020d8a7c(data_021592c8 + 0x88, 2);
            return;
    }
}
