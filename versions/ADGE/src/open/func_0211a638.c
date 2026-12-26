#include "m2c.h"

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

extern void *data_0215a044;
extern void *data_0214d750;

s32 func_01ffdb08(s32 arg0);
s32 func_0202816c(s32 arg0);
s32 func_020cfe34(s32 arg0);
s32 func_020cfb38(s32 arg0, s32 arg1, s32 arg2);
s32 func_020cfdc0(s32 arg0, s32 arg1, s32 arg2);
s32 func_02027f68(s32 arg0, s32 arg1);

s32 func_0211a638(s32 arg0) {
    Unk1 *p;
    s32 obj;
    Unk2 *base;
    s32 ret;
    s32 idx;

    obj  = func_01ffdb08(arg0);
    base = (Unk2 *) func_0202816c(obj);
    ret  = -1;
    p    = (Unk1 *) (((Obj *) data_0215a044)->unk_04);
    if (p->unk_00 != 7) {
        idx = 0;
    } else {
        idx = M2C_FIELD(p->unk_1c, s16 *, 4);
    }
    switch (idx) {
        case 0:
            break;
        case 6:
            if (func_020cfe34((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_020cfdc0((s32) base, (s32) data_0214d750 + 0x1C, (s32) data_0214d750 + 0x2C) == 0) {
                ret = 1;
            }
            break;
        case 7:
            if (func_020cfe34((s32) base) == 0) {
                ret = 0;
            }
            break;
        case 1:
            if (func_020cfe34((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_020cfb38((s32) base, (s32) data_0214d750 + 0x1C, (s32) data_0214d750 + 0x2C) != 0) {
                ret = 2;
                break;
            }
            if (func_02027f68(obj, 3) == 0x2710) {
                ret = 4;
            } else if (func_02027f68(obj, 4) == 0x2710) {
                ret = 5;
            } else if (func_02027f68(obj, 7) == 0) {
                ret = 6;
            }
            break;
        case 3:
            if (func_020cfe34((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_020cfb38((s32) base, (s32) data_0214d750 + 0x1C, (s32) data_0214d750 + 0x2C) != 0) {
                ret = 2;
                break;
            }
            if (func_02027f68(obj, 3) == 0x2710) {
                ret = 4;
            } else if (func_02027f68(obj, 4) == 0x2710) {
                ret = 5;
            } else if (func_02027f68(obj, 7) == 0) {
                ret = 6;
            }
            break;
        case 2:
            if (func_020cfe34((s32) base) == 0) {
                ret = 0;
                break;
            }
            if (func_020cfb38((s32) base, (s32) data_0214d750 + 0x1C, (s32) data_0214d750 + 0x2C) != 0) {
                ret = 2;
                break;
            }
            if (base->unk_6a <= 0) {
                ret = 3;
                break;
            }
            if (func_02027f68(obj, 3) == 0x2710) {
                ret = 4;
            } else if (func_02027f68(obj, 4) == 0x2710) {
                ret = 5;
            } else if (func_02027f68(obj, 7) == 0) {
                ret = 6;
            }
            break;
        case 4:
        case 5:
            if (func_020cfe34((s32) base) == 0) {
                ret = 0;
            }
            break;
    }
    return ret;
}
