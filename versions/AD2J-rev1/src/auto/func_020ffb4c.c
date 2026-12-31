/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0209f1c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88a];
    u16 unk_88a;
} Unk3;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 pad_0[0x34d0];
    s32 unk_34d0;
    u8 pad_34d4[0x54];
    s32 unk_3528;
    s32 unk_352c;
    u8 pad_3530[0x1390];
} Unk1;

typedef struct {
    u8 pad_0[0x6c];
    s16 unk_6c;
} Obj;

extern u8 *data_02154c70;
extern u8 *data_02153740;
extern u8 data_0214b024[];

extern void func_020ae6c0(u32 a);
extern void func_020e9b2c(u32 a);
extern u32 func_020b86c0(u32 a, u32 b, u32 c);
extern void func_020b8b0c(u32 a, u32 b, u32 c);
extern void func_020f07bc(u32 a);
extern void func_020af728(u32 a);

void func_020ffb4c(s32 *param_1) {
    u32 bVar1, bVar2;
    s32 iVar5;
    s32 *p4 = (s32 *) ((u8 *) param_1 + 0x930);

    iVar5 = param_1[1];
    switch (iVar5) {
        case 0: {
            s32 bVar3 = 1;
            if (((Obj *) data_02154c70)->unk_6c != 1 && ((Obj *) data_02154c70)->unk_6c != 8) {
                bVar3 = 0;
            }
            if (bVar3) {
                return;
            }
            if (((Unk1 *) data_02153740)->unk_3528 == 1) {
                param_1[1] = 2;
                return;
            }
            if (((Unk1 *) data_02153740)->unk_34d0 == 0) {
                return;
            }
            bVar2      = data_0214b024[1];
            bVar1      = data_0214b024[0];
            iVar5      = func_020b86c0(2, bVar1, bVar2);
            param_1[2] = -1;
            if ((((Unk2 *) data_0214b024)->unk_02 & 2) == 0) {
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
            *(u16 *) (param_1 + 0x222)  = bVar1;
            ((Unk3 *) param_1)->unk_88a = bVar2;
            param_1[1]                  = 1;
            func_020b8b0c(2, *(u16 *) (param_1 + 3), 1);
            func_020f07bc(0x17);
            func_020af728(0);
        } break;
        case 1:
            param_1[0] = param_1[0] + 1;
            if (param_1[0] <= 10) {
                return;
            }
            param_1[0] = 0;
            param_1[1] = 0;
            func_020ae6c0(param_1[2]);
            break;
        case 2:
            if (((Unk1 *) data_02153740)->unk_352c != 1) {
                return;
            }
            func_020e9b2c(0x1e);
            p4[6] = 1;
            break;
    }
}
