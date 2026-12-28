#include "m2c.h"

#include "globals.h"
void *func_020fc3c0(s32 arg0) {
    void *p;

    p = &data_021476f0;
    switch (arg0 - 0x30000) {
        case 0:
            return &data_02147708;
        case 2:
            return &data_02147720;
        case 3:
            return &data_02147730;
        case 4:
            return &data_02147740;
        case 5:
            return &data_02147760;
        case 6:
            return &data_0214776c;
        case 8:
            return &data_02147784;
        case 9:
            return &data_0214778c;
        case 11:
            return &data_02147794;
        case 13:
            return &data_0214779c;
        case 14:
            return &data_021477b4;
        case 15:
            return &data_021477c8;
        case 16:
            return &data_021477dc;
        case 17:
            return &data_021477e8;
        case 18:
            return &data_021477f0;
        case 19:
            return &data_02147804;
        case 21:
            return &data_0214780c;
    }
    return p;
}
