#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s32 func_01ffdb08(s32 arg0);
s32 func_0202816c(s32 arg0);
void *func_020ce154(s32 arg0);
s32 func_020cbbe8(s32 arg0, s32 arg1, s32 arg2);
extern void *data_02159e7c;
extern void *data_02159e80;
extern void *data_02159e30;
extern u8 data_02131354[];

s32 func_020e90bc(s32 arg0, s32 arg1) {
    s32 ret   = 0;
    s16 found = -1;
    s16 i;
    Obj *base;
    u16 *p;

    base = (Obj *) data_02159e7c;
    p    = (u16 *) ((u8 *) base + 0x20);
    for (i = 0; i < 3; i++, p = (u16 *) ((u8 *) p + 0x14)) {
        u16 f = *p;
        if (f & 1) {
            if (f & 2) {
                found = i;
                break;
            }
        }
    }
    switch (arg0) {
        case 0x30002: {
            s32 x = 0;
            switch (arg1) {
                case 0:
                    x = func_01ffdb08(base->unk_0e);
                    break;
                case 1:
                    x = func_01ffdb08(found);
                    break;
                default:
                    break;
            }
            ret = func_0202816c(x) + 0x78;
        } break;
        case 0x30000:
            if (arg1 == 1) {
                s32 tmp = ((Unk1 *) data_02159e30)->unk_38;
                s16 *q  = (s16 *) func_020ce154(((Unk2 *) data_02159e80)->unk_04);
                ret     = func_020cbbe8(tmp, M2C_FIELD(data_02131354 + q[0] * 0xC, s32 *, 8), 1);
            }
            break;
    }
    return ret;
}
