#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
    u8 unk_4864[0x8];
    s32 unk_486c;
    u8 unk_4870[0x48];
    s32 unk_48b8;
    s32 unk_48bc;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x1c08];
    u16 unk_1c18;
    u16 unk_1c1a;
} Obj;
extern void *data_02159e70;
extern u8 data_0214d624[];
s32 func_020eb5a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ddbd8(void);
void func_020e23fc(M2C_UNK);
void func_020e1710(M2C_UNK, M2C_UNK);
void func_020ddc48(void);
void func_020e64cc(s32 a0, s32 a1, s32 a2);
void func_020e65dc(s32 a0);
s32 func_020c7790(u8 *);
void func_0205ece8(void *, s32, const void *, s32, s32);
s32 func_0207e0d0(void *);
void func_020e7a74(Obj *arg0) {
    s32 b1;
    s32 b0;
    s32 r;

    switch (arg0->unk_08) {
        case 0:
            if (((Unk1 *) data_02159e70)->unk_48b8 == 1) {
                arg0->unk_08 = 2;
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
            switch (r) {
                case 1:
                    arg0->unk_0c = 0;
                    break;
                case 3:
                    arg0->unk_0c = 1;
                    break;
                case 4:
                    arg0->unk_0c = 2;
                    break;
                case 0:
                    arg0->unk_0c = 3;
                    break;
                case 2:
                    arg0->unk_0c = 4;
                    break;
                case 5:
                    arg0->unk_0c = 5;
                    break;
                case 6:
                    arg0->unk_0c = 6;
                    break;
            }
            if (arg0->unk_0c != -1) {
                arg0->unk_1c18 = b1;
                arg0->unk_1c1a = b0;
                func_020eb9fc(2, (u16) (r + 0xE), 1);
                func_020ddbd8();
                func_020e23fc(0);
                arg0->unk_08 = 1;
            }
            return;
        case 1:
            arg0->unk_00 = arg0->unk_00 + 1;
            if (arg0->unk_00 <= 0xA) {
                return;
            }
            arg0->unk_00 = 0;
            arg0->unk_08 = -1;
            func_020e1710(arg0->unk_0c, -1);
            return;
        case 2:
            if (((Unk1 *) data_02159e70)->unk_48bc == 1) {
                ((Unk1 *) data_02159e70)->unk_486c = 1;
                arg0->unk_08               = -1;
            }
            return;
    }
}
