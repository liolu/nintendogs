/* compiler: 1.2/base */
/* func_0209b1d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02159758[];
extern u8 data_021596f0[];
extern s16 data_02159830[];
extern u8 data_02159880[];
extern u8 data_0215986c[];
extern u8 *data_0214f954;
extern u8 data_02159760[];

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
            func_0209fecc(0x7d, 127, 0);
            return;
        case 1: {
            u32 msg = 80;
            switch (*(u16 *) (data_021596f0 + 4)) {
                case 2:
                    msg = 81;
                    break;
                case 3:
                    msg = 82;
                    break;
                case 4:
                    msg = 83;
                    break;
                case 5:
                    msg = 84;
                    break;
            }
            func_02073450(msg, *(int **) data_02159758);
        }
            func_02070f50(9, -1);
            *(u32 *) (data_0215986c + 0x10) = 1;
            return;
        case 2: {
            u32 msg = 85;
            switch (*(u16 *) (data_021596f0 + 4)) {
                case 2:
                    msg = 86;
                    break;
                case 3:
                    msg = 87;
                    break;
                case 4:
                    msg = 88;
                    break;
                case 5:
                    msg = 89;
                    break;
            }
            func_02073450(msg, *(int **) data_02159758);
        }
            func_02070f50(9, -1);
            *(u32 *) (data_0215986c + 0x10) = 1;
            return;
        case 3:
            uVar4 = *(u32 *) (data_0214f954 + 0x2c);
            func_0207255c((int *) *(u32 *) (data_02159758 + 4), *(s16 *) (data_02159758 + 20));
            *(s16 *) (data_02159758 + 22) = -1;
            func_020a1b50(100);
            func_0209b030(0);
            func_02073450(79, *(int **) data_02159758);
            iVar2                 = (int) data_02159760;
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
            func_02073450(90, *(int **) data_02159758);
            iVar2                 = (int) data_02159760;
            uVar3                 = func_02072648(*(int **) data_02159758);
            *(s16 *) (iVar2 + 2)  = (s16) uVar3;
            *(s16 *) (iVar2 + 10) = 1;
            func_020a26b8(79, 0);
            func_0209fecc(39, 127, 0);
            return;
        default:
            return;
    }
}
