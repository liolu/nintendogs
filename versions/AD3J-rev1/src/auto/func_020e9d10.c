/* compiler: 1.2/base */
/* func_0209af44 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02154cb8[];
extern s16 data_02154d88[];
extern u8 data_02154dd8[];
extern u8 data_02154dc4[];
extern u8 *data_0214b150;
extern u8 data_02154cc0[];

extern void func_020f0530(u32);
extern void func_020e9b94(u32);
extern void func_020ee8c8(u32, u32, u32);
extern void func_02074110(u32, int *);
extern void func_02071f30(u32, s32);
extern void func_02073508(int *, s32);
extern u32 func_020735e0(int *);
extern void func_020f0ea8(u32, u32, u32, u32);
extern void func_020f0f90(u32, u32);

void func_020e9d10(u32 param_1) {
    u32 uVar4;
    int iVar2;
    u32 uVar3;

    *(u16 *) (data_02154cb8 + 62) = (u16) param_1;
    func_020f0530(100);
    data_02154d88[0]                 = -1;
    data_02154d88[3]                 = -1;
    *(u32 *) (data_02154dd8 + 0x10c) = 0;
    switch (param_1) {
        case 0:
            func_020e9b94(0);
            *(u16 *) (data_02154cb8 + 24) = 29;
            func_020ee8c8(0x79, 127, 0);
            return;
        case 1:
            func_02074110(0x4f, *(int **) data_02154cb8);
            func_02071f30(9, -1);
            *(u32 *) (data_02154dc4 + 0x10) = 1;
            return;
        case 2:
            func_02074110(0x50, *(int **) data_02154cb8);
            func_02071f30(9, -1);
            *(u32 *) (data_02154dc4 + 0x10) = 1;
            return;
        case 3:
            uVar4 = *(u32 *) (data_0214b150 + 0x2c);
            func_02073508((int *) *(u32 *) (data_02154cb8 + 4), *(s16 *) (data_02154cb8 + 20));
            *(s16 *) (data_02154cb8 + 22) = -1;
            func_020f0530(100);
            func_020e9b94(0);
            func_02074110(0x4e, *(int **) data_02154cb8);
            iVar2                 = (int) data_02154cc0;
            uVar3                 = func_020735e0(*(int **) data_02154cb8);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_020ee8c8(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_020f0ea8(68, 0, 127, 60);
                return;
            }
            func_020f0ea8(68, 1, 127, 60);
            return;
        case 4:
            func_02073508((int *) *(u32 *) (data_02154cb8 + 4), *(s16 *) (data_02154cb8 + 20));
            *(s16 *) (data_02154cb8 + 22) = -1;
            func_020f0530(100);
            func_020e9b94(0);
            func_02074110(0x51, *(int **) data_02154cb8);
            iVar2                 = (int) data_02154cc0;
            uVar3                 = func_020735e0(*(int **) data_02154cb8);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_020f0f90(71, 0);
            func_020ee8c8(39, 127, 0);
            return;
        default:
            return;
    }
}
