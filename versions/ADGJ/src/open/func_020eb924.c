/* compiler: 1.2/base */
/* func_0210aa30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_021554a8;
extern int *data_021554e8;
extern void func_020e5e84(int a);
extern void func_020e5e74(void);
extern void func_020f309c(int a, int b, int c);
extern void func_020eb748(int a);
extern void func_020eb70c(void);

void func_020eb924(int *param_1) {
    int iVar1;
    int iVar2;

    iVar1 = *param_1;
    iVar2 = *(s16 *) (*(int *) ((u8 *) data_021554a8 + 4) + 8) + 0x3b;
    switch ((u16) (iVar2 / 60)) {
        case 3:
            *param_1 = 1;
            if (*param_1 != iVar1) {
                func_020e5e84(3);
            }
            break;
        case 2:
            *param_1 = 2;
            if (*param_1 != iVar1) {
                func_020e5e84(2);
            }
            break;
        case 1:
            *param_1 = 3;
            if (*param_1 != iVar1) {
                func_020e5e84(1);
            }
            break;
        case 0:
            if (param_1[1] >= 0x1e) {
                goto set5;
            }
            if (*(s32 *) ((u8 *) data_021554e8 + 0xa8) != 7) {
                goto inc;
            }
        set5:
            *param_1 = 5;
            break;
        inc:
            param_1[1] = param_1[1] + 1;
            *param_1   = 4;
            if (*param_1 != iVar1) {
                func_020e5e74();
            }
            break;
    }
    func_020f309c(0, 2, *param_1 == 1);
    func_020f309c(0, 1, *param_1 == 2);
    func_020f309c(0, 0, *param_1 == 3);
    func_020f309c(0, 3, *param_1 == 4);
    func_020f309c(0, 4, 0);
    if (*param_1 != 5) {
        return;
    }
    iVar1 = *(s32 *) ((u8 *) data_021554e8 + 0xa8);
    switch (iVar1) {
        case 5:
            func_020eb748(2);
            return;
        case 6:
            func_020eb748(8);
            return;
        case 7:
            func_020eb748(0xa);
            return;
        default:
            func_020eb70c();
            return;
    }
}
