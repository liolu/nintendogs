#include "m2c.h"

#include "globals.h"
void *func_02106a94(s32 arg0) {
    void *p;

    p = &data_02147338;
    switch (arg0 - 0x30000) {
        case 0:
            return &data_02147350;
        case 2:
            return &data_02147368;
        case 3:
            return &data_02147378;
        case 4:
            return &data_02147388;
        case 5:
            return &data_021473a8;
        case 6:
            return &data_021473b4;
        case 8:
            return &data_021473cc;
        case 9:
            return &data_021473d4;
        case 11:
            return &data_021473dc;
        case 13:
            return &data_021473e4;
        case 14:
            return &data_021473fc;
        case 15:
            return &data_02147410;
        case 16:
            return &data_02147424;
        case 17:
            return &data_02147430;
        case 18:
            return &data_02147438;
        case 19:
            return &data_0214744c;
        case 21:
            return &data_02147454;
    }
    return p;
}
