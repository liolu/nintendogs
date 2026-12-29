#include "engine.h"
#include "m2c.h"
M2C_UNK func_020d02fc(M2C_UNK);
M2C_UNK func_020d03e8(M2C_UNK);
void func_020d055c(M2C_UNK);
s32 func_0206c890(s32 arg0) {
    switch (arg0) {
        case 0x6B:
        case 0x6C:
        case 0x6D:
            return 1;
        case 0x45:
            return 2;
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            return 3;
    }
    return 0;
}
