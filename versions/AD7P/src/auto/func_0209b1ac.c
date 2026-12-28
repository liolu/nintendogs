/* compiler: 1.2/base */
/* func_0209af44 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02159758[];
extern s16 data_02159830[];
extern u8 data_02159880[];
extern u8 data_021596f0[];
extern u8 *data_0215986c;
extern u8 data_0214f954[];

extern void func_020a1b50(u32);
extern void func_0209b030(u32);
extern void func_0209fecc(u32, u32, u32);
extern void func_02073450(u32, int *);
extern void func_02070f50(u32, s32);
extern void func_0207255c(int *, s32);
extern u32 func_02072648(int *);
extern void func_020a25d0(u32, u32, u32, u32);
extern void func_020a26b8(u32, u32);

void func_0209b1ac(u32 param_1) {
    u32 uVar4;
    int iVar2;
    u32 uVar3;

    *(u16 *) (data_02159758 + 62) = (u16) param_1;
    func_020a1b50(100);
    data_02159830[0]                 = -1;
    data_02159830[3]                 = -1;
    *(u32 *) (data_02159880 + 0x10c) = 0;
    switch (param_1) {
        case 0:
            func_0209b030(0);
            *(u16 *) (data_02159758 + 24) = 29;
            func_0209fecc(126, 127, 0);
            return;
        case 1:
            func_02073450(80, *(int **) data_02159758);
            func_02070f50(9, -1);
            *(u32 *) (data_021596f0 + 0x10) = 1;
            return;
        case 2:
            func_02073450(81, *(int **) data_02159758);
            func_02070f50(9, -1);
            *(u32 *) (data_021596f0 + 0x10) = 1;
            return;
        case 3:
            uVar4 = *(u32 *) (data_0215986c + 0x2c);
            func_0207255c((int *) *(u32 *) (data_02159758 + 4), *(s16 *) (data_02159758 + 20));
            *(s16 *) (data_02159758 + 22) = -1;
            func_020a1b50(100);
            func_0209b030(0);
            func_02073450(79, *(int **) data_02159758);
            iVar2                 = (int) data_0214f954;
            uVar3                 = func_02072648(*(int **) data_02159758);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_0209fecc(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_020a25d0(68, 0, 127, 60);
                return;
            }
            func_020a25d0(68, 1, 127, 60);
            return;
        case 4:
            func_0207255c((int *) *(u32 *) (data_02159758 + 4), *(s16 *) (data_02159758 + 20));
            *(s16 *) (data_02159758 + 22) = -1;
            func_020a1b50(100);
            func_0209b030(0);
            func_02073450(82, *(int **) data_02159758);
            iVar2                 = (int) data_0214f954;
            uVar3                 = func_02072648(*(int **) data_02159758);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_020a26b8(71, 0);
            func_0209fecc(39, 127, 0);
            return;
        default:
            return;
    }
}
