#include "m2c.h"

#include "globals.h"
void *func_020fc41c(s32 arg0) {
    void *p;

    p = &data_0214761c;
    switch (arg0 - 0x30000) {
        case 0:
            return &data_02147634;
        case 2:
            return &data_0214764c;
        case 3:
            return &data_0214765c;
        case 4:
            return &data_0214766c;
        case 5:
            return &data_0214768c;
        case 6:
            return &data_02147698;
        case 8:
            return &data_021476b0;
        case 9:
            return &data_021476b8;
        case 11:
            return &data_021476c0;
        case 13:
            return &data_021476c8;
        case 14:
            return &data_021476e0;
        case 15:
            return &data_021476f4;
        case 16:
            return &data_02147708;
        case 17:
            return &data_02147714;
        case 18:
            return &data_0214771c;
        case 19:
            return &data_02147730;
        case 21:
            return &data_02147738;
    }
    return p;
}
