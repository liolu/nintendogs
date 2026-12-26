#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Unk3;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x6];
    s16 unk_0e;
    u8 unk_10[0x6];
    s16 unk_16;
    u8 unk_18[0x6];
    s16 unk_1e;
} Unk2;

typedef struct {
    u32 unk_00;
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;
extern void *data_02159e70;
extern s16 data_02124e68[];
void func_02066718(void *, s32, s32);
void func_0206670c(void *, s32, s32);
void func_02066724(void *, void *, void *);
void *func_02085d3c(s32, s32);
void func_020ebe84(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6, s32 arg7, s32 arg8) {
    s32 v;
    Unk2 *ent;
    Obj *base;
    Unk1 *ptr;
    s32 c[4];
    s32 a[4];
    s32 b[4];

    if (arg7 < 0) {
        return;
    }
    if (arg7 > 0x1f) {
        return;
    }

    v = 0;
    switch (arg0) {
        case 0:
        case 1:
            v = M2C_FIELD((u8 *) data_02159e70 + 0x1000, s32 *, 0xDE4);
            break;
        case 2:
        case 3:
            v = M2C_FIELD((u8 *) data_02159e70 + 0x1000, s32 *, 0xDE8);
            break;
    }

    ent = (Unk2 *) ((u8 *) M2C_FIELD((u8 *) v, s32 *, 4) + arg7 * 32);
    func_02066718(c, data_02124e68[(arg6 >> 4) * 2], data_02124e68[(arg6 >> 4) * 2 + 1]);
    func_0206670c(a, arg4, arg5);
    func_02066724(c, a, b);

    base = (Obj *) ((u8 *) data_02159e70 + 0x1dec + arg0 * 0x294);
    ptr =
        (Unk1 *) ((u32 *) func_02085d3c(base->unk_0c, M2C_FIELD((u8 *) base->unk_08 + arg1 * 8, s32 *, 0xc)));

    ptr->unk_00 = (ptr->unk_00 & 0xfe00ff00) | (arg3 & 0xff) | ((arg2 & 0x1ff) << 16);

    ent->unk_06  = ((Unk3 *) b)->unk_00 >> 4;
    ent->unk_0e  = ((Unk3 *) b)->unk_04 >> 4;
    ent->unk_16 = ((Unk3 *) b)->unk_08 >> 4;
    ent->unk_1e = ((Unk3 *) b)->unk_0c >> 4;

    ptr->unk_00 = (ptr->unk_00 & 0xc1fffcff) | 0x300 | (arg7 << 25);
    ptr->unk_04 = (ptr->unk_04 & ~0xc00) | (arg8 << 10);
}
