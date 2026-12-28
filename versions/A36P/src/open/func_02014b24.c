#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0x9a];
    u16 unk_12e;
} Obj;
void func_02014b24(Obj *arg0, u8 arg1) {
    s8 state = arg0->unk_93;

    if (state == 0) {
        return;
    }
    if (state == 1) {
        return;
    }
    if (state == 0x17) {
        return;
    }
    if (state == 0x18) {
        return;
    }
    switch (arg1) {
        case 0:
            break;
        case 7:
        case 9:
        case 11:
            arg0->unk_12e = 0xE000;
            break;
        case 8:
        case 10:
        case 12:
            arg0->unk_12e = 0x2000;
            break;
        case 14:
            break;
    }
}
