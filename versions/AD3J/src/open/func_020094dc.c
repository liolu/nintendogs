#include "m2c.h"

#include "globals.h"

extern u8 data_02123564[];

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x58];
    s16 unk_64;
    s16 unk_66;
} Unk1;

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x18];
    u16 unk_24;
    u8 unk_26[0x4];
    u16 unk_2a;
    u8 unk_2c[0x18];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    u8 unk_50[0x30];
    s16 unk_80;
    u8 unk_82[0x2];
    s32 unk_84;
    u16 unk_88;
    u16 unk_8a;
} Obj;
void func_020a3d84(s32 arg0, s32 arg1);
void func_020081d8(s32 arg0);
void func_020a1ba4(s32 arg0, s32 arg1);
void func_020a1f08(void *arg0);
#pragma opt_strength_reduction off
void func_020094dc(Obj *arg0, s32 arg1, Unk1 *arg2) {
    u8 *tbl;
    u8 *p;
    s16 i;
    s16 j;
    s16 k;

    arg0->unk_24 = (u16) arg1;
    arg0->unk_80 = -1;
    arg0->unk_84 = 0;
    arg0->unk_88 = 0;
    arg0->unk_8a = 0x10;
    arg0->unk_2a = 0;
    tbl          = data_02123564 + (arg2->unk_66 << 1);

    for (i = 0; i < 3; i++) {
        *(s32 *) ((u8 *) (u8 *) arg0 + 0x50 + i * 4) = 0;
        *(s32 *) ((u8 *) (u8 *) arg0 + 0x68 + i * 4) = 0x7FFFFFFF;
        *(s32 *) ((u8 *) (u8 *) arg0 + 0x5C + i * 4) = 0;
        *(s32 *) ((u8 *) (u8 *) arg0 + 0x74 + i * 4) = 0;
    }
    for (j = 0; j < 3; j++) {
        *(s32 *) ((u8 *) (u8 *) arg0 + 0x38 + j * 4) = 0;
        *(s32 *) ((u8 *) (u8 *) arg0 + 0x2C + j * 4) = 0;
    }
    func_020a3d84(*tbl, (s32) data_0214a2c4);
    func_020081d8(2);
    func_020a1ba4(arg1, arg2->unk_64);
    func_020a1ba4(arg1 + 4, ((0x1000 - arg2->unk_08) << 11) >> 16);
    arg0->unk_00 = 3;
    k            = 0;
    if (arg0->unk_00 > 0) {
        p = (u8 *) (u8 *) arg0 + 0x18;
        do {
            func_020a1f08(p);
            *(u16 *) ((u8 *) (u8 *) arg0 + 0x12 + k * 2) = 0;
            *(u16 *) ((u8 *) (u8 *) arg0 + 0x0C + k * 2) = tbl[1];
            p += 4;
            k++;
        } while (k < arg0->unk_00);
    }
    arg0->unk_04 = 0;
    arg0->unk_06 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0a = 0;
    arg0->unk_44 = 0;
    arg0->unk_48 = 0;
    arg0->unk_4c = 0;
}
