#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6a];
    s16 unk_6a;
} Unk2;

typedef struct {
    s16 unk_00;
    u8 unk_02[0x1a];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 *unk_04;
} Obj;

s32 func_01ffda04(s32 arg0);
s32 func_02031abc(s32 arg0);
s32 func_0210449c(s32 arg0);
s32 func_0210413c(s32 arg0, s32 arg1, s32 arg2);
s32 func_02104420(s32 arg0, s32 arg1, s32 arg2);
s32 func_020318b8(s32 arg0, s32 arg1);

s32 func_020d3be4(s32 arg0) {
    Unk1 *p;
    s32 obj;
    Unk2 *base;
    s32 ret;
    s32 idx;

    obj  = func_01ffda04(arg0);
    base = (Unk2 *) func_02031abc(obj);
    ret  = -1;
    p    = (Unk1 *) (((Obj *) data_021554a8)->unk_04);
    if (p->unk_00 != 7) {
        idx = 0;
    } else {
        idx = M2C_FIELD(p->unk_1c, s16 *, 4);
    }
    switch (idx) {
        case 0:
            break;
        case 6:
            if (func_0210449c((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_02104420((s32) base, (s32) data_02149f90 + 0x1C, (s32) data_02149f90 + 0x2C) == 0) {
                ret = 1;
            }
            break;
        case 7:
            if (func_0210449c((s32) base) == 0) {
                ret = 0;
            }
            break;
        case 1:
            if (func_0210449c((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_0210413c((s32) base, (s32) data_02149f90 + 0x1C, (s32) data_02149f90 + 0x2C) != 0) {
                ret = 2;
                break;
            }
            if (func_020318b8(obj, 3) == 0x2710) {
                ret = 4;
            } else if (func_020318b8(obj, 4) == 0x2710) {
                ret = 5;
            } else if (func_020318b8(obj, 7) == 0) {
                ret = 6;
            }
            break;
        case 3:
            if (func_0210449c((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_0210413c((s32) base, (s32) data_02149f90 + 0x1C, (s32) data_02149f90 + 0x2C) != 0) {
                ret = 2;
                break;
            }
            if (func_020318b8(obj, 3) == 0x2710) {
                ret = 4;
            } else if (func_020318b8(obj, 4) == 0x2710) {
                ret = 5;
            } else if (func_020318b8(obj, 7) == 0) {
                ret = 6;
            }
            break;
        case 2:
            if (func_0210449c((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_0210413c((s32) base, (s32) data_02149f90 + 0x1C, (s32) data_02149f90 + 0x2C) != 0) {
                ret = 2;
                break;
            }
            if (base->unk_6a <= 0) {
                ret = 3;
                break;
            }
            if (func_020318b8(obj, 3) == 0x2710) {
                ret = 4;
            } else if (func_020318b8(obj, 4) == 0x2710) {
                ret = 5;
            } else if (func_020318b8(obj, 7) == 0) {
                ret = 6;
            }
            break;
        case 4:
        case 5:
            if (func_0210449c((s32) base) == 0) {
                ret = 0;
            }
            break;
    }
    return ret;
}
