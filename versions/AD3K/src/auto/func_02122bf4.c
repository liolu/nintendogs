/* compiler: 1.2/base */
/* func_020b861c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c1a];
    u16 unk_1c1a;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4864];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Obj;

extern u8 *data_0215c66c;
extern u8 *data_0215ec98;
extern u8 data_0215ae70[];

extern void func_02108a78(u32 a);
extern void func_0209bec8(u32 a);
extern u32 func_0211486c(u32 a, u32 b, u32 c);
extern void func_02114cec(u32 a, u32 b, u32 c);
extern void func_020a2c48(u32 a);
extern void func_02109b4c(u32 a);

void func_02122bf4(s32 *param_1) {
    u32 bVar1, bVar2;
    s32 iVar5;
    s32 *p4 = (s32 *) ((u8 *) param_1 + 0x1cc4);

    iVar5 = param_1[1];
    switch (iVar5) {
        case 0: {
            s32 bVar3 = 1;
            if (((Obj *) data_0215c66c)->unk_6c != 1 && ((Obj *) data_0215c66c)->unk_6c != 8) {
                bVar3 = 0;
            }
            if (bVar3) {
                return;
            }
            if (((Unk1 *) data_0215ec98)->unk_48b8 == 1) {
                param_1[1] = 2;
                return;
            }
            if (((Unk1 *) data_0215ec98)->unk_4860 == 0) {
                return;
            }
            bVar2      = data_0215ae70[1];
            bVar1      = data_0215ae70[0];
            iVar5      = func_0211486c(2, bVar1, bVar2);
            param_1[2] = -1;
            if ((((Unk2 *) data_0215ae70)->unk_02 & 2) == 0) {
                return;
            }
            switch (iVar5) {
                case 1:
                    param_1[2]             = 0;
                    *(u16 *) (param_1 + 3) = 0xf;
                    break;
                case 3:
                    param_1[2]             = 1;
                    *(u16 *) (param_1 + 3) = 0x11;
                    break;
                case 4:
                    param_1[2]             = 2;
                    *(u16 *) (param_1 + 3) = 0x12;
                    break;
                case 0:
                    param_1[2]             = 3;
                    *(u16 *) (param_1 + 3) = 0xe;
                    break;
                case 2:
                    param_1[2]             = 4;
                    *(u16 *) (param_1 + 3) = 0x10;
                    break;
                case 5:
                    param_1[2]             = 5;
                    *(u16 *) (param_1 + 3) = 0x13;
                    break;
                case 6:
                    param_1[2]             = 6;
                    *(u16 *) (param_1 + 3) = 0x14;
            }
            if (param_1[2] == -1) {
                return;
            }
            *(u16 *) (param_1 + 0x706)   = bVar1;
            ((Unk3 *) param_1)->unk_1c1a = bVar2;
            param_1[1]                   = 1;
            func_02114cec(2, *(u16 *) (param_1 + 3), 1);
            func_020a2c48(0x17);
            func_02109b4c(0);
        } break;
        case 1:
            param_1[0] = param_1[0] + 1;
            if (param_1[0] <= 10) {
                return;
            }
            param_1[0] = 0;
            param_1[1] = 0;
            func_02108a78(param_1[2]);
            break;
        case 2:
            if (((Unk1 *) data_0215ec98)->unk_48bc != 1) {
                return;
            }
            func_0209bec8(0x1e);
            p4[6] = 1;
            break;
    }
}
