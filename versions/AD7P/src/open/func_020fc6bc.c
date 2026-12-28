#include "m2c.h"

#include "globals.h"
void *func_020fc6bc(s32 arg0) {
    void *p;

    p = &data_02147eb0;
    switch (arg0 - 0x30000) {
        case 0:
            return &data_02147ec8;
        case 2:
            return &data_02147ee0;
        case 3:
            return &data_02147ef0;
        case 4:
            return &data_02147f00;
        case 5:
            return &data_02147f20;
        case 6:
            return &data_02147f2c;
        case 8:
            return &data_02147f44;
        case 9:
            return &data_02147f4c;
        case 11:
            return &data_02147f54;
        case 13:
            return &data_02147f5c;
        case 14:
            return &data_02147f74;
        case 15:
            return &data_02147f88;
        case 16:
            return &data_02147f9c;
        case 17:
            return &data_02147fa8;
        case 18:
            return &data_02147fb0;
        case 19:
            return &data_02147fc4;
        case 21:
            return &data_02147fcc;
    }
    return p;
}
