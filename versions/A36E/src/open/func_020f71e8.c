#include "m2c.h"

#include "globals.h"
void *func_020f71e8(s32 arg0) {
    void *p;

    p = &data_02145174;
    switch (arg0 - 0x30000) {
        case 0:
            return &data_0214518c;
        case 2:
            return &data_021451a4;
        case 3:
            return &data_021451b4;
        case 4:
            return &data_021451c4;
        case 5:
            return &data_021451e4;
        case 6:
            return &data_021451f0;
        case 8:
            return &data_02145208;
        case 9:
            return &data_02145210;
        case 11:
            return &data_02145218;
        case 13:
            return &data_02145220;
        case 14:
            return &data_02145238;
        case 15:
            return &data_0214524c;
        case 16:
            return &data_02145260;
        case 17:
            return &data_0214526c;
        case 18:
            return &data_02145274;
        case 19:
            return &data_02145288;
        case 21:
            return &data_02145290;
    }
    return p;
}
