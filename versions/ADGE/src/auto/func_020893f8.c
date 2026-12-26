/* compiler: 1.2/base */
/* func_0209af44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215422c[];
extern s16 data_02154300[];
extern u8 data_02154350[];
extern u8 data_0215433c[];
extern u8 *data_0214d750;
extern u8 data_02154234[];

extern void func_0208fd08(u32);
extern void func_0208927c(u32);
extern void func_0208e084(u32, u32, u32);
extern void func_0207306c(u32, int *);
extern void func_02070b98(u32, s32);
extern void func_020721a0(int *, s32);
extern u32 func_02072278(int *);
extern void func_020906e8(u32, u32, u32, u32);
extern void func_020907d0(u32, u32);

void func_020893f8(u32 param_1) {
    u32 uVar4;
    int iVar2;
    u32 uVar3;

    *(u16 *) (data_0215422c + 62) = (u16) param_1;
    func_0208fd08(100);
    data_02154300[0]                 = -1;
    data_02154300[3]                 = -1;
    *(u32 *) (data_02154350 + 0x10c) = 0;
    switch (param_1) {
        case 0:
            func_0208927c(0);
            *(u16 *) (data_0215422c + 24) = 29;
            func_0208e084(125, 127, 0);
            return;
        case 1:
            func_0207306c(80, *(int **) data_0215422c);
            func_02070b98(9, -1);
            *(u32 *) (data_0215433c + 0x10) = 1;
            return;
        case 2:
            func_0207306c(81, *(int **) data_0215422c);
            func_02070b98(9, -1);
            *(u32 *) (data_0215433c + 0x10) = 1;
            return;
        case 3:
            uVar4 = *(u32 *) (data_0214d750 + 0x2c);
            func_020721a0((int *) *(u32 *) (data_0215422c + 4), *(s16 *) (data_0215422c + 20));
            *(s16 *) (data_0215422c + 22) = -1;
            func_0208fd08(100);
            func_0208927c(0);
            func_0207306c(79, *(int **) data_0215422c);
            iVar2                 = (int) data_02154234;
            uVar3                 = func_02072278(*(int **) data_0215422c);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_0208e084(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_020906e8(68, 0, 127, 60);
                return;
            }
            func_020906e8(68, 1, 127, 60);
            return;
        case 4:
            func_020721a0((int *) *(u32 *) (data_0215422c + 4), *(s16 *) (data_0215422c + 20));
            *(s16 *) (data_0215422c + 22) = -1;
            func_0208fd08(100);
            func_0208927c(0);
            func_0207306c(82, *(int **) data_0215422c);
            iVar2                 = (int) data_02154234;
            uVar3                 = func_02072278(*(int **) data_0215422c);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_020907d0(71, 0);
            func_0208e084(39, 127, 0);
            return;
        default:
            return;
    }
}
