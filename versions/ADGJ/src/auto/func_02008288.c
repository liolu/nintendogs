/* compiler: 1.2/base */
/* func_0209af44 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a2c4[];
extern s16 data_0214a394[];
extern u8 data_0214a3e4[];
extern u8 data_0214a3d0[];
extern u8 *data_02149f90;
extern u8 data_0214a2cc[];

extern void func_0200ea3c(u32);
extern void func_0200810c(u32);
extern void func_0200ce00(u32, u32, u32);
extern void func_020a3d84(u32, int *);
extern void func_020a1ba4(u32, s32);
extern void func_020a317c(int *, s32);
extern u32 func_020a3254(int *);
extern void func_0200f3a8(u32, u32, u32, u32);
extern void func_0200f490(u32, u32);

void func_02008288(u32 param_1) {
    u32 uVar4;
    int iVar2;
    u32 uVar3;

    *(u16 *) (data_0214a2c4 + 62) = (u16) param_1;
    func_0200ea3c(100);
    data_0214a394[0]                 = -1;
    data_0214a394[3]                 = -1;
    *(u32 *) (data_0214a3e4 + 0x10c) = 0;
    switch (param_1) {
        case 0:
            func_0200810c(0);
            *(u16 *) (data_0214a2c4 + 24) = 29;
            func_0200ce00(0x79, 127, 0);
            return;
        case 1:
            func_020a3d84(0x4f, *(int **) data_0214a2c4);
            func_020a1ba4(9, -1);
            *(u32 *) (data_0214a3d0 + 0x10) = 1;
            return;
        case 2:
            func_020a3d84(0x50, *(int **) data_0214a2c4);
            func_020a1ba4(9, -1);
            *(u32 *) (data_0214a3d0 + 0x10) = 1;
            return;
        case 3:
            uVar4 = *(u32 *) (data_02149f90 + 0x2c);
            func_020a317c((int *) *(u32 *) (data_0214a2c4 + 4), *(s16 *) (data_0214a2c4 + 20));
            *(s16 *) (data_0214a2c4 + 22) = -1;
            func_0200ea3c(100);
            func_0200810c(0);
            func_020a3d84(0x4e, *(int **) data_0214a2c4);
            iVar2                 = (int) data_0214a2cc;
            uVar3                 = func_020a3254(*(int **) data_0214a2c4);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_0200ce00(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_0200f3a8(68, 0, 127, 60);
                return;
            }
            func_0200f3a8(68, 1, 127, 60);
            return;
        case 4:
            func_020a317c((int *) *(u32 *) (data_0214a2c4 + 4), *(s16 *) (data_0214a2c4 + 20));
            *(s16 *) (data_0214a2c4 + 22) = -1;
            func_0200ea3c(100);
            func_0200810c(0);
            func_020a3d84(0x51, *(int **) data_0214a2c4);
            iVar2                 = (int) data_0214a2cc;
            uVar3                 = func_020a3254(*(int **) data_0214a2c4);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_0200f490(71, 0);
            func_0200ce00(39, 127, 0);
            return;
        default:
            return;
    }
}
