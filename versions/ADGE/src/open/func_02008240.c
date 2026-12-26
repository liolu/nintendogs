#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c4];
    s32 unk_2c4;
    s32 unk_2c8;
    s32 unk_2cc;
    u8 unk_2d0[0xc];
    s32 unk_2dc;
    s32 unk_2e0;
    s32 unk_2e4;
    u8 unk_2e8[0x60];
    s32 unk_348;
    s32 unk_34c;
    s32 unk_350;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x18];
    s32 unk_44;
    u8 unk_48[0x8];
    s32 unk_50;
    s32 unk_54;
} Obj;
s32 func_01ffdb08(s32 arg0);
s32 func_02028120(s32 base);
void func_02008240(s32 arg0, s32 arg1, s32 arg2) {
    Unk1 *base;
    Obj *obj;

    base = (Unk1 *) ((u8 *) func_01ffdb08(arg0));
    obj  = (Obj *) ((u8 *) arg2);
    if ((u8 *) base == 0) {
        return;
    }
    if ((u8 *) obj == 0) {
        return;
    }
    switch (arg1) {
        case 0:
            if ((u8 *) obj != 0) {
                obj->unk_20 =
                    base->unk_2dc + M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 4);
                obj->unk_24 =
                    base->unk_2e0 + M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 8);
                obj->unk_28 = base->unk_2e4 +
                                              M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 0xC);
                obj->unk_54 = (s16) func_02028120((s32) (u8 *) base);
            }
            break;
        case 1:
            if ((u8 *) obj != 0) {
                obj->unk_20 =
                    base->unk_2c4 + M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 4);
                obj->unk_24 =
                    base->unk_2c8 + M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 8);
                obj->unk_28 = base->unk_2cc +
                                              M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 0xC);
                obj->unk_54 = (s16) func_02028120((s32) (u8 *) base);
            }
            break;
        case 2:
            if ((u8 *) obj != 0) {
                obj->unk_20 =
                    base->unk_348 + M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 4);
                obj->unk_24 =
                    base->unk_34c + M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 8);
                obj->unk_28 = base->unk_350 +
                                              M2C_FIELD(M2C_FIELD(obj->unk_18, void **, 0), s32 *, 0xC);
                obj->unk_54 = (s16) func_02028120((s32) (u8 *) base);
            }
            break;
    }
    if ((u8 *) obj != 0) {
        obj->unk_44 = (s32) (((s64) func_02028120((s32) (u8 *) base) * 0x1000 + 0x800) >> 12);
    }
    if ((u8 *) obj == 0) {
        return;
    }
    obj->unk_50 = (s16) (((s64) func_02028120((s32) (u8 *) base) * 0x46 + 0x800) >> 12);
}
