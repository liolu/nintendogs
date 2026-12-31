/* compiler: 1.2/base -pragma "opt_propagation off" */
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
    u8 unk_00[0x34cc];
    s32 unk_34cc;
    u8 unk_34d0[0x54];
    s32 unk_3524;
    s32 unk_3528;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x880];
    u16 unk_0888;
    u16 unk_088a;
} Obj;

s32 func_020f2c50(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_01ffda04(M2C_UNK);
void func_0200ecb4(M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f3278(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e9d68(M2C_UNK);
void func_020e8cd4(M2C_UNK);
void func_0206b734(M2C_UNK);
void func_020e8db0(M2C_UNK);

void func_020b91b4(Obj *arg0) {
    Unk3 *p;
    s32 b0;
    s32 b1;
    s32 r;

    p = (Unk3 *) ((s16 *) ((u8 *) (s32) arg0 + 0x954));
    switch (arg0->unk_04) {
        case 0:
            if (((Unk1 *) data_021554e8)->unk_3524 == 1) {
                arg0->unk_04   = 3;
                b1             = ((Unk2 *) data_02149e64)->unk_01;
                b0             = ((volatile u8 *) data_02149e64)[0];
                arg0->unk_0888 = b0;
                arg0->unk_088a = b1;
                return;
            }
            if (((Unk1 *) data_021554e8)->unk_34cc == 0) {
                return;
            }
            b0 = data_02149e64[1];
            b1 = data_02149e64[0];
            r  = func_020f2c50(2, b1, b0);
            if ((((Unk2 *) data_02149e64)->unk_02 & 2) == 0) {
                return;
            }
            p->unk_00 = -1;
            switch (r) {
                case 0:
                    if (func_01ffda04(0) != 0) {
                        p->unk_00 = 0;
                    }
                    break;
                case 1:
                    if (func_01ffda04(1) != 0) {
                        p->unk_00 = 1;
                    }
                    break;
                case 2:
                    if (func_01ffda04(2) != 0) {
                        p->unk_00 = 2;
                    }
                    break;
            }
            if (p->unk_00 < 0) {
                return;
            }
            arg0->unk_00 = 0;
            arg0->unk_04 = 1;
            func_0200ecb4(3);
            func_020f309c(2, 0x12, 1);
            func_020f309c(2, (u16) (p->unk_00 + 3), 0);
            func_020f309c(2, (u16) (p->unk_00 + 6), 1);
            func_020f3278(2, 0x12, data_0213d4dc[p->unk_00], 0);
            func_020f3278(2, (u16) (p->unk_00 + 9), 2, 2);
            func_020f3278(2, (u16) (p->unk_00 * 2 + 0xC), 2, 2);
            func_020f3278(2, (u16) (p->unk_00 * 2 + 0xD), 2, 2);
            arg0->unk_0888 = b1;
            arg0->unk_088a = b0;
            func_020e9d68(0);
            return;
        case 1:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            arg0->unk_00 = 0;
            arg0->unk_04 = 2;
            func_020f309c(2, 0x12, 0);
            func_020f309c(2, (u16) (p->unk_00 + 3), 1);
            func_020f309c(2, (u16) (p->unk_00 + 6), 0);
            func_020f3278(2, (u16) (p->unk_00 + 9), 0, 0);
            func_020f3278(2, (u16) (p->unk_00 * 2 + 0xC), 0, 0);
            func_020f3278(2, (u16) (p->unk_00 * 2 + 0xD), 0, 0);
            return;
        case 2:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            func_020e8cd4(1);
            func_0206b734(p->unk_00);
            return;
        case 3:
            if (((Unk1 *) data_021554e8)->unk_3528 != 1) {
                return;
            }
            func_020e8db0(4);
            return;
    }
}
