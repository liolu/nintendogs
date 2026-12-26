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
    u8 unk_00[0x4860];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x1c10];
    u16 unk_1c18;
    u16 unk_1c1a;
} Obj;

extern void *data_02159e70;
extern u8 data_0214d624[];

s32 func_020eb5a4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_01ffdb08(M2C_UNK);
void func_0208ff8c(M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ebbdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e23fc(M2C_UNK);
void func_020e1278(M2C_UNK);
void func_020a5c0c(M2C_UNK);
void func_020e1374(M2C_UNK);

void func_0209ef38(Obj *arg0) {
    Unk3 *p;
    s32 b0;
    s32 b1;
    s32 r;

    p = (Unk3 *) ((s16 *) ((u8 *) (s32) arg0 + 0x1CE8));
    switch (arg0->unk_04) {
        case 0:
            if (((Unk1 *) data_02159e70)->unk_48b8 == 1) {
                arg0->unk_04      = 3;
                b1                             = ((Unk2 *) data_0214d624)->unk_01;
                b0                             = ((volatile u8 *) data_0214d624)[0];
                arg0->unk_1c18 = b0;
                arg0->unk_1c1a = b1;
                return;
            }
            if (((Unk1 *) data_02159e70)->unk_4860 == 0) {
                return;
            }
            b0 = data_0214d624[1];
            b1 = data_0214d624[0];
            r  = func_020eb5a4(2, b1, b0);
            if ((((Unk2 *) data_0214d624)->unk_02 & 2) == 0) {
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
            func_0208ff8c(3);
            func_020eb9fc(2, 0x12, 1);
            func_020eb9fc(2, (u16) (p->unk_00 + 3), 0);
            func_020eb9fc(2, (u16) (p->unk_00 + 6), 1);
            func_020ebbdc(2, 0x12, data_0213de68[p->unk_00], 0);
            func_020ebbdc(2, (u16) (p->unk_00 + 9), 2, 2);
            func_020ebbdc(2, (u16) (p->unk_00 * 2 + 0xC), 2, 2);
            func_020ebbdc(2, (u16) (p->unk_00 * 2 + 0xD), 2, 2);
            arg0->unk_1c18 = b1;
            arg0->unk_1c1a = b0;
            func_020e23fc(0);
            return;
        case 1:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            arg0->unk_00 = 0;
            arg0->unk_04 = 2;
            func_020eb9fc(2, 0x12, 0);
            func_020eb9fc(2, (u16) (p->unk_00 + 3), 1);
            func_020eb9fc(2, (u16) (p->unk_00 + 6), 0);
            func_020ebbdc(2, (u16) (p->unk_00 + 9), 0, 0);
            func_020ebbdc(2, (u16) (p->unk_00 * 2 + 0xC), 0, 0);
            func_020ebbdc(2, (u16) (p->unk_00 * 2 + 0xD), 0, 0);
            return;
        case 2:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            func_020e1278(1);
            func_020a5c0c(p->unk_00);
            return;
        case 3:
            if (((Unk1 *) data_02159e70)->unk_48bc != 1) {
                return;
            }
            func_020e1374(4);
            return;
    }
}
