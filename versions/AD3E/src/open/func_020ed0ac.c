#include "m2c.h"

#include "globals.h"
void *func_020ed0ac(s32 arg0) {
    void *p;

    p = &data_021446ac;
    switch (arg0 - 0x30000) {
        case 0:
            return &data_021446c4;
        case 2:
            return &data_021446dc;
        case 3:
            return &data_021446ec;
        case 4:
            return &data_021446fc;
        case 5:
            return &data_0214471c;
        case 6:
            return &data_02144728;
        case 8:
            return &data_02144740;
        case 9:
            return &data_02144748;
        case 11:
            return &data_02144750;
        case 13:
            return &data_02144758;
        case 14:
            return &data_02144770;
        case 15:
            return &data_02144784;
        case 16:
            return &data_02144798;
        case 17:
            return &data_021447a4;
        case 18:
            return &data_021447ac;
        case 19:
            return &data_021447c0;
        case 21:
            return &data_021447c8;
    }
    return p;
}
