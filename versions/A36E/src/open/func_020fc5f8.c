/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
} Unk3;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk2;

typedef struct {
    u8 pad_0[0x3684];
    s32 unk_3684;
    u8 pad_3688[0x54];
    s32 unk_36dc;
    s32 unk_36e0;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0xa10];
    u16 unk_0a18;
    u16 unk_0a1a;
    u8 pad_1c1c[0x20];
    u16 unk_0a3c;
    u16 unk_0a3e;
} Obj;

s32 func_020ee9e0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_01ffdb08(M2C_UNK);
void func_0209edb4(M2C_UNK);
void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eefe8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e57f0(M2C_UNK);
void func_020e46ec(M2C_UNK);
void func_02103274(M2C_UNK);
void func_020e47c8(M2C_UNK);

void func_020fc5f8(Obj *arg0) {
    Unk3 *p;
    s32 b0;
    s32 b1;
    s32 r;

    p = (Unk3 *) ((s16 *) ((u8 *) (s32) arg0 + 0xb0c));
    switch (arg0->unk_04) {
        case 0:
            if (((Unk1 *) data_02154940)->unk_36dc == 1) {
                arg0->unk_04   = 3;
                b1             = ((Unk2 *) data_0214b4a4)->unk_01;
                b0             = ((volatile u8 *) data_0214b4a4)[0];
                arg0->unk_0a3c = b0;
                arg0->unk_0a3e = b1;
                return;
            }
            if (((Unk1 *) data_02154940)->unk_3684 == 0) {
                return;
            }
            b0 = data_0214b4a4[1];
            b1 = data_0214b4a4[0];
            r  = func_020ee9e0(2, b1, b0);
            if ((((Unk2 *) data_0214b4a4)->unk_02 & 2) == 0) {
                return;
            }
            p->unk_00 = -1;
            switch (r) {
                case 0:
                    if (func_01ffdb08(0) != 0) {
                        p->unk_00 = 0;
                    }
                    break;
                case 1:
                    if (func_01ffdb08(1) != 0) {
                        p->unk_00 = 1;
                    }
                    break;
                case 2:
                    if (func_01ffdb08(2) != 0) {
                        p->unk_00 = 2;
                    }
                    break;
            }
            if (p->unk_00 < 0) {
                return;
            }
            arg0->unk_00 = 0;
            arg0->unk_04 = 1;
            func_0209edb4(3);
            func_020eee24(2, 0x12, 1);
            func_020eee24(2, (u16) (p->unk_00 + 3), 0);
            func_020eee24(2, (u16) (p->unk_00 + 6), 1);
            func_020eefe8(2, 0x12, data_021484fc[p->unk_00], 0);
            func_020eefe8(2, (u16) (p->unk_00 + 9), 2, 2);
            func_020eefe8(2, (u16) (p->unk_00 * 2 + 0xC), 2, 2);
            func_020eefe8(2, (u16) (p->unk_00 * 2 + 0xD), 2, 2);
            arg0->unk_0a3c = b1;
            arg0->unk_0a3e = b0;
            func_020e57f0(0);
            return;
        case 1:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            arg0->unk_00 = 0;
            arg0->unk_04 = 2;
            func_020eee24(2, 0x12, 0);
            func_020eee24(2, (u16) (p->unk_00 + 3), 1);
            func_020eee24(2, (u16) (p->unk_00 + 6), 0);
            func_020eefe8(2, (u16) (p->unk_00 + 9), 0, 0);
            func_020eefe8(2, (u16) (p->unk_00 * 2 + 0xC), 0, 0);
            func_020eefe8(2, (u16) (p->unk_00 * 2 + 0xD), 0, 0);
            return;
        case 2:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            func_020e46ec(1);
            func_02103274(p->unk_00);
            return;
        case 3:
            if (((Unk1 *) data_02154940)->unk_36e0 != 1) {
                return;
            }
            func_020e47c8(4);
            return;
    }
}
