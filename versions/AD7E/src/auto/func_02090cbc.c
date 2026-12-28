/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020ad964(M2C_UNK, M2C_UNK);

void func_02090cbc(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_020ad964(data_021577bc + 0x88, 1);
            return;
        case 1:
            func_020ad964(data_021577bc + 0x88, 2);
            return;
    }
}
