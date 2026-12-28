/* compiler: 1.2/base */
/* func_0209af44 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02158ed8[];
extern s16 data_02158fac[];
extern u8 data_02158ffc[];
extern u8 data_02158e70[];
extern u8 *data_02158fe8;
extern u8 data_0214f050[];

extern void func_020a18bc(u32);
extern void func_0209ad9c(u32);
extern void func_0209fc38(u32, u32, u32);
extern void func_0207347c(u32, int *);
extern void func_02070f7c(u32, s32);
extern void func_02072588(int *, s32);
extern u32 func_02072674(int *);
extern void func_020a233c(u32, u32, u32, u32);
extern void func_020a2424(u32, u32);

void func_0209af18(u32 param_1) {
    u32 uVar4;
    int iVar2;
    u32 uVar3;

    *(u16 *) (data_02158ed8 + 62) = (u16) param_1;
    func_020a18bc(100);
    data_02158fac[0]                 = -1;
    data_02158fac[3]                 = -1;
    *(u32 *) (data_02158ffc + 0x10c) = 0;
    switch (param_1) {
        case 0:
            func_0209ad9c(0);
            *(u16 *) (data_02158ed8 + 24) = 29;
            func_0209fc38(126, 127, 0);
            return;
        case 1:
            func_0207347c(80, *(int **) data_02158ed8);
            func_02070f7c(9, -1);
            *(u32 *) (data_02158e70 + 0x10) = 1;
            return;
        case 2:
            func_0207347c(81, *(int **) data_02158ed8);
            func_02070f7c(9, -1);
            *(u32 *) (data_02158e70 + 0x10) = 1;
            return;
        case 3:
            uVar4 = *(u32 *) (data_02158fe8 + 0x2c);
            func_02072588((int *) *(u32 *) (data_02158ed8 + 4), *(s16 *) (data_02158ed8 + 20));
            *(s16 *) (data_02158ed8 + 22) = -1;
            func_020a18bc(100);
            func_0209ad9c(0);
            func_0207347c(79, *(int **) data_02158ed8);
            iVar2                 = (int) data_0214f050;
            uVar3                 = func_02072674(*(int **) data_02158ed8);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_0209fc38(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_020a233c(68, 0, 127, 60);
                return;
            }
            func_020a233c(68, 1, 127, 60);
            return;
        case 4:
            func_02072588((int *) *(u32 *) (data_02158ed8 + 4), *(s16 *) (data_02158ed8 + 20));
            *(s16 *) (data_02158ed8 + 22) = -1;
            func_020a18bc(100);
            func_0209ad9c(0);
            func_0207347c(82, *(int **) data_02158ed8);
            iVar2                 = (int) data_0214f050;
            uVar3                 = func_02072674(*(int **) data_02158ed8);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_020a2424(71, 0);
            func_0209fc38(39, 127, 0);
            return;
        default:
            return;
    }
}
