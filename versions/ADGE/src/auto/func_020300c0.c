/* compiler: 1.2/base */
/* func_020303e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    u16 unk_ea;
} Obj;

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
            ((Obj *) param_1)->unk_ea = (163);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (164);
            return 1;
        case 2:
            ((Obj *) param_1)->unk_ea = (165);
            return 1;
        case 3:
            ((Obj *) param_1)->unk_ea = (166);
            return 1;
        case 4:
            ((Obj *) param_1)->unk_ea = (167);
            return 1;
        case 5:
            ((Obj *) param_1)->unk_ea = (168);
            return 1;
        case 6:
            ((Obj *) param_1)->unk_ea = (169);
            return 1;
        default:
            goto DEF;
    }

K1:
    switch ((u16) ((Roll() << 16) >> 31)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (176);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (177);
            return 1;
        default:
            goto DEF;
    }
K2:
    ((Obj *) param_1)->unk_ea = (182);
    return 1;
K3:
    ((Obj *) param_1)->unk_ea = (183);
    return 1;
K4:
    switch ((u16) ((Roll() << 16) >> 30)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (190);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (191);
            return 1;
        case 2:
            ((Obj *) param_1)->unk_ea = (100);
            return 1;
        default:
            goto DEF;
    }
K5:
    switch ((u16) (((u32) (u16) Roll() * 3) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (198);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (200);
            return 1;
        case 2:
            ((Obj *) param_1)->unk_ea = (101);
            return 1;
        default:
            goto DEF;
    }
K6:
    switch ((u16) (((u32) (u16) Roll() * 3) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (199);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (201);
            return 1;
        case 2:
            ((Obj *) param_1)->unk_ea = (102);
            return 1;
        default:
            goto DEF;
    }
K7:
    switch ((u16) (((u32) (u16) Roll() * 40) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (210);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (212);
            return 1;
        case 2:
            ((Obj *) param_1)->unk_ea = (214);
            return 1;
        case 3:
            ((Obj *) param_1)->unk_ea = (216);
            return 1;
        default:
            return 0;
    }
K8:
    switch ((u16) (((u32) (u16) Roll() * 40) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (211);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (213);
            return 1;
        case 2:
            ((Obj *) param_1)->unk_ea = (215);
            return 1;
        case 3:
            ((Obj *) param_1)->unk_ea = (217);
            return 1;
        default:
            return 0;
    }
K9:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (220);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (222);
            return 1;
        default:
            return 0;
    }
K10:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (221);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (223);
            return 1;
        default:
            return 0;
    }
K11:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (224);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (226);
            return 1;
        default:
            return 0;
    }
K12:
    switch ((u16) (((u32) (u16) Roll() * 20) >> 16)) {
        case 0:
            ((Obj *) param_1)->unk_ea = (225);
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = (227);
            return 1;
        default:
            return 0;
    }
K13:
    ((Obj *) param_1)->unk_ea = (230);
    return 1;
K14:
    ((Obj *) param_1)->unk_ea = (231);
    return 1;
DEF:
    return 0;
}
