#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4864];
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
s32 func_020ef1bc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e0ee0(void);
void func_020e5890(M2C_UNK);
void func_020e4ba4(M2C_UNK, M2C_UNK);
void func_020e0f50(void);
void func_020e9f20(s32 a0, s32 a1, s32 a2);
void func_020ea03c(s32 a0);
s32 func_020b3090(u8 *);
void func_0205f0c0(void *, s32, const void *, s32, s32);
s32 func_0207e638(void *);
void func_020eb564(Obj *arg0) {
    s32 b1;
    s32 b0;
    s32 r;

    switch (arg0->unk_08) {
        case 0:
            if (((Unk1 *) data_0215b8b4)->unk_48b8 == 1) {
                arg0->unk_08 = 2;
                return;
            }
            if (((Unk1 *) data_0215b8b4)->unk_4860 == 0) {
                return;
            }
            b0 = data_0214f728[1];
            b1 = data_0214f728[0];
            r  = func_020ef1bc(2, b1, b0);
            if ((((Unk2 *) data_0214f728)->unk_02 & 2) == 0) {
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
                func_020ef63c(2, (u16) (r + 0xE), 1);
                func_020e0ee0();
                func_020e5890(0);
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
            func_020e4ba4(arg0->unk_0c, -1);
            return;
        case 2:
            if (((Unk1 *) data_0215b8b4)->unk_48bc == 1) {
                ((Unk1 *) data_0215b8b4)->unk_486c = 1;
                arg0->unk_08                       = -1;
            }
            return;
    }
}
