#include "m2c.h"

#include "globals.h"
void *func_020d8ea0(s32 arg0) {
    void *p;

    p = &data_02144e3c;
    switch (arg0 - 0x30000) {
        case 0:
            return &data_02144e54;
        case 2:
            return &data_02144e6c;
        case 3:
            return &data_02144e7c;
        case 4:
            return &data_02144e8c;
        case 5:
            return &data_02144eac;
        case 6:
            return &data_02144eb8;
        case 8:
            return &data_02144ed0;
        case 9:
            return &data_02144ed8;
        case 11:
            return &data_02144ee0;
        case 13:
            return &data_02144ee8;
        case 14:
            return &data_02144f00;
        case 15:
            return &data_02144f14;
        case 16:
            return &data_02144f28;
        case 17:
            return &data_02144f34;
        case 18:
            return &data_02144f3c;
        case 19:
            return &data_02144f50;
        case 21:
            return &data_02144f58;
    }
    return p;
}
