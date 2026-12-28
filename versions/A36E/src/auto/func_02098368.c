/* compiler: 1.2/base */
/* func_0209af44 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02153508[];
extern s16 data_021535dc[];
extern u8 data_0215362c[];
extern u8 data_02153618[];
extern u8 *data_0214b5d0;
extern u8 data_02153510[];

extern void func_0209eb30(u32);
extern void func_020981ec(u32);
extern void func_0209cec8(u32, u32, u32);
extern void func_0207275c(u32, int *);
extern void func_02070244(u32, s32);
extern void func_02071890(int *, s32);
extern u32 func_02071968(int *);
extern void func_0209f510(u32, u32, u32, u32);
extern void func_0209f5f8(u32, u32);

void func_02098368(u32 param_1) {
    u32 uVar4;
    int iVar2;
    u32 uVar3;

    *(u16 *) (data_02153508 + 62) = (u16) param_1;
    func_0209eb30(100);
    data_021535dc[0]                 = -1;
    data_021535dc[3]                 = -1;
    *(u32 *) (data_0215362c + 0x10c) = 0;
    switch (param_1) {
        case 0:
            func_020981ec(0);
            *(u16 *) (data_02153508 + 24) = 29;
            func_0209cec8(0x7a, 127, 0);
            return;
        case 1:
            func_0207275c(0x4f, *(int **) data_02153508);
            func_02070244(9, -1);
            *(u32 *) (data_02153618 + 0x10) = 1;
            return;
        case 2:
            func_0207275c(0x50, *(int **) data_02153508);
            func_02070244(9, -1);
            *(u32 *) (data_02153618 + 0x10) = 1;
            return;
        case 3:
            uVar4 = *(u32 *) (data_0214b5d0 + 0x2c);
            func_02071890((int *) *(u32 *) (data_02153508 + 4), *(s16 *) (data_02153508 + 20));
            *(s16 *) (data_02153508 + 22) = -1;
            func_0209eb30(100);
            func_020981ec(0);
            func_0207275c(0x4e, *(int **) data_02153508);
            iVar2                 = (int) data_02153510;
            uVar3                 = func_02071968(*(int **) data_02153508);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_0209cec8(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_0209f510(68, 0, 127, 60);
                return;
            }
            func_0209f510(68, 1, 127, 60);
            return;
        case 4:
            func_02071890((int *) *(u32 *) (data_02153508 + 4), *(s16 *) (data_02153508 + 20));
            *(s16 *) (data_02153508 + 22) = -1;
            func_0209eb30(100);
            func_020981ec(0);
            func_0207275c(0x51, *(int **) data_02153508);
            iVar2                 = (int) data_02153510;
            uVar3                 = func_02071968(*(int **) data_02153508);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_0209f5f8(71, 0);
            func_0209cec8(39, 127, 0);
            return;
        default:
            return;
    }
}
