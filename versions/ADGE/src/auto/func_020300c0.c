/* compiler: 1.2/base */
/* func_020303e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;

static inline u32 Roll(void) {
    u32 nw         = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = nw;
    return nw;
}

s32 func_020300c0(u8 *param_1, s32 param_2) {
    switch (param_2) {
        case 0:
            goto K0;
        case 1:
            goto K1;
        case 2:
            goto K2;
        case 3:
            goto K3;
        case 4:
            goto K4;
        case 5:
            goto K5;
        case 6:
            goto K6;
        case 7:
            goto K7;
        case 8:
            goto K8;
        case 9:
            goto K9;
        case 10:
            goto K10;
        case 11:
            goto K11;
        case 12:
            goto K12;
        case 13:
            goto K13;
        case 14:
            goto K14;
        default:
            goto DEF;
    }

K0:
    switch ((u16) (((u32) (u16) Roll() * 7) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (163);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (164);
            return 1;
        case 2:
            *(u16 *) (param_1 + 0xea) = (165);
            return 1;
        case 3:
            *(u16 *) (param_1 + 0xea) = (166);
            return 1;
        case 4:
            *(u16 *) (param_1 + 0xea) = (167);
            return 1;
        case 5:
            *(u16 *) (param_1 + 0xea) = (168);
            return 1;
        case 6:
            *(u16 *) (param_1 + 0xea) = (169);
            return 1;
        default:
            goto DEF;
    }

K1:
    switch ((u16) ((Roll() << 16) >> 31)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (176);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (177);
            return 1;
        default:
            goto DEF;
    }
K2:
    *(u16 *) (param_1 + 0xea) = (182);
    return 1;
K3:
    *(u16 *) (param_1 + 0xea) = (183);
    return 1;
K4:
    switch ((u16) ((Roll() << 16) >> 30)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (190);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (191);
            return 1;
        case 2:
            *(u16 *) (param_1 + 0xea) = (100);
            return 1;
        default:
            goto DEF;
    }
K5:
    switch ((u16) (((u32) (u16) Roll() * 3) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (198);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (200);
            return 1;
        case 2:
            *(u16 *) (param_1 + 0xea) = (101);
            return 1;
        default:
            goto DEF;
    }
K6:
    switch ((u16) (((u32) (u16) Roll() * 3) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (199);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (201);
            return 1;
        case 2:
            *(u16 *) (param_1 + 0xea) = (102);
            return 1;
        default:
            goto DEF;
    }
K7:
    switch ((u16) (((u32) (u16) Roll() * 40) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (210);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (212);
            return 1;
        case 2:
            *(u16 *) (param_1 + 0xea) = (214);
            return 1;
        case 3:
            *(u16 *) (param_1 + 0xea) = (216);
            return 1;
        default:
            return 0;
    }
K8:
    switch ((u16) (((u32) (u16) Roll() * 40) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (211);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (213);
            return 1;
        case 2:
            *(u16 *) (param_1 + 0xea) = (215);
            return 1;
        case 3:
            *(u16 *) (param_1 + 0xea) = (217);
            return 1;
        default:
            return 0;
    }
K9:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (220);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (222);
            return 1;
        default:
            return 0;
    }
K10:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (221);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (223);
            return 1;
        default:
            return 0;
    }
K11:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (224);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (226);
            return 1;
        default:
            return 0;
    }
K12:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            *(u16 *) (param_1 + 0xea) = (225);
            return 1;
        case 1:
            *(u16 *) (param_1 + 0xea) = (227);
            return 1;
        default:
            return 0;
    }
K13:
    *(u16 *) (param_1 + 0xea) = (230);
    return 1;
K14:
    *(u16 *) (param_1 + 0xea) = (231);
    return 1;
DEF:
    return 0;
}
