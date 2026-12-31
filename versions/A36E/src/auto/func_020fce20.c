/* compiler: 1.2/base */
/* func_020b4648 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa3e];
    u16 unk_0a3e;
} Unk3;

typedef struct {
    u8 pad_0[0x2];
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
    u8 pad_0[0x6c];
    s16 unk_6c;
} Obj;

extern u8 *data_021534f4;
extern u8 *data_02154940;
extern u8 data_0214b4a4[];

extern void func_020e4788(u32 a);
extern void func_0209817c(u32 a);
extern u32 func_020ee9e0(u32 a, u32 b, u32 c);
extern void func_020eee24(u32 a, u32 b, u32 c);
extern void func_0209edb4(u32 a);
extern void func_020e57f0(u32 a);

void func_020fce20(s32 *param_1) {
    u32 bVar1, bVar2;
    s32 iVar5;
    s32 *p4 = (s32 *) ((u8 *) param_1 + 0xae4);

    iVar5 = param_1[1];
    switch (iVar5) {
        case 0: {
            s32 bVar3 = 1;
            if (((Obj *) data_021534f4)->unk_6c != 1 && ((Obj *) data_021534f4)->unk_6c != 8) {
                bVar3 = 0;
            }
            if (bVar3) {
                return;
            }
            if (((Unk1 *) data_02154940)->unk_36dc == 1) {
                param_1[1] = 2;
                return;
            }
            if (((Unk1 *) data_02154940)->unk_3684 == 0) {
                return;
            }
            bVar2      = data_0214b4a4[1];
            bVar1      = data_0214b4a4[0];
            iVar5      = func_020ee9e0(2, bVar1, bVar2);
            param_1[2] = -1;
            if ((((Unk2 *) data_0214b4a4)->unk_02 & 2) == 0) {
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
            *(u16 *) (param_1 + 0x28f)   = bVar1;
            ((Unk3 *) param_1)->unk_0a3e = bVar2;
            param_1[1]                   = 1;
            func_020eee24(2, *(u16 *) (param_1 + 3), 1);
            func_0209edb4(0x17);
            func_020e57f0(0);
        } break;
        case 1:
            param_1[0] = param_1[0] + 1;
            if (param_1[0] <= 10) {
                return;
            }
            param_1[0] = 0;
            param_1[1] = 0;
            func_020e4788(param_1[2]);
            break;
        case 2:
            if (((Unk1 *) data_02154940)->unk_36e0 != 1) {
                return;
            }
            func_0209817c(0x1e);
            p4[6] = 1;
            break;
    }
}
