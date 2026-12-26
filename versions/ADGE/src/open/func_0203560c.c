#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x5e];
    u16 unk_ea;
    u8 unk_ec[0x18];
    u16 unk_104;
} Unk1;

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Obj;
extern u16 *data_0215a04c;
s32 func_0203560c(Unk1 *arg0, Obj *arg1) {
    u16 mode;
    s32 t;

    mode = *data_0215a04c;
    if (mode == 1 || mode == 4 || mode == 0x11) {
        return 0;
    }

    if ((s32) arg1 == 0) {
        goto Lzero;
    }
    switch (arg1->unk_96) {
        case 0:
        case 1:
        case 2:
        case 0x11:
            t = 1;
            break;
        default:
        Lzero:
            t = 0;
            break;
    }
    if (t != 0) {
        return 0;
    }

    if (arg0->unk_104 != 0) {
        arg0->unk_ea = 0x263;
        return 1;
    }

    if (arg0->unk_8b == 5) {
        arg0->unk_ea = 0x261;
        return 1;
    }
    if (arg0->unk_8b == 4) {
        arg0->unk_ea = 0x262;
        return 1;
    }
    return 0;
}
