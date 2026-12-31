/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
} Unk3;

typedef struct {
    u8 pad_0[0x1];
    u8 unk_01;
    u16 unk_02;
} Unk2;

typedef struct {
    u8 pad_0[0x34d0];
    s32 unk_34d0;
    u8 pad_34d4[0x54];
    s32 unk_3528;
    s32 unk_352c;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x880];
    u16 unk_888;
    u16 unk_88a;
} Obj;

s32 func_020b86c0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_01ffda04(M2C_UNK);
void func_020f07bc(M2C_UNK);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020b8ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020af728(M2C_UNK);
void func_020ae624(M2C_UNK);
void func_02105f8c(M2C_UNK);
void func_020ae700(M2C_UNK);

void func_020ff32c(Obj *arg0) {
    Unk3 *p;
    s32 b0;
    s32 b1;
    s32 r;

    p = (Unk3 *) ((s16 *) ((u8 *) (s32) arg0 + 0x958));
    switch (arg0->unk_04) {
        case 0:
            if (((Unk1 *) data_02153740)->unk_3528 == 1) {
                arg0->unk_04  = 3;
                b1            = ((Unk2 *) data_0214b024)->unk_01;
                b0            = ((volatile u8 *) data_0214b024)[0];
                arg0->unk_888 = b0;
                arg0->unk_88a = b1;
                return;
            }
            if (((Unk1 *) data_02153740)->unk_34d0 == 0) {
                return;
            }
            b0 = data_0214b024[1];
            b1 = data_0214b024[0];
            r  = func_020b86c0(2, b1, b0);
            if ((((Unk2 *) data_0214b024)->unk_02 & 2) == 0) {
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
            func_020f07bc(3);
            func_020b8b0c(2, 0x12, 1);
            func_020b8b0c(2, (u16) (p->unk_00 + 3), 0);
            func_020b8b0c(2, (u16) (p->unk_00 + 6), 1);
            func_020b8ce8(2, 0x12, data_02148074[p->unk_00], 0);
            func_020b8ce8(2, (u16) (p->unk_00 + 9), 2, 2);
            func_020b8ce8(2, (u16) (p->unk_00 * 2 + 0xC), 2, 2);
            func_020b8ce8(2, (u16) (p->unk_00 * 2 + 0xD), 2, 2);
            arg0->unk_888 = b1;
            arg0->unk_88a = b0;
            func_020af728(0);
            return;
        case 1:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            arg0->unk_00 = 0;
            arg0->unk_04 = 2;
            func_020b8b0c(2, 0x12, 0);
            func_020b8b0c(2, (u16) (p->unk_00 + 3), 1);
            func_020b8b0c(2, (u16) (p->unk_00 + 6), 0);
            func_020b8ce8(2, (u16) (p->unk_00 + 9), 0, 0);
            func_020b8ce8(2, (u16) (p->unk_00 * 2 + 0xC), 0, 0);
            func_020b8ce8(2, (u16) (p->unk_00 * 2 + 0xD), 0, 0);
            return;
        case 2:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            func_020ae624(1);
            func_02105f8c(p->unk_00);
            return;
        case 3:
            if (((Unk1 *) data_02153740)->unk_352c != 1) {
                return;
            }
            func_020ae700(4);
            return;
    }
}
