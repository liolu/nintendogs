/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0209dd18(M2C_UNK);
void func_020a4920(M2C_UNK);
void func_020a492c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020ad964(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020a492c(arg0, 0x18, -1, 0);
            func_020a4920(arg0);
            return;
        case 1:
            func_020a492c(arg0, 4, func_0209dd18(-1), 0);
            func_020a4920(arg0);
            return;
        case 2:
            func_020a492c(arg0, 0x10, -1, 0);
            func_020a4920(arg0);
            return;
    }
}
