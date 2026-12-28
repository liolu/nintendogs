/* compiler: 1.2/base */
/* func_020b2d28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154c70;
extern u8 *data_02153740;

extern u32 func_02095610(u16 *a);
extern u32 func_0209335c(u16 *a);
extern u16 *func_020aeaf0(void);
extern void func_0209565c(u16 *a, u32 b);
extern void func_02095590(u16 *a, u32 b);
extern u16 *func_020afb3c(void);
extern u32 func_020c9cac(void);
extern void *func_020cd3d8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_02095524(u16 *a);
extern u16 *func_02095784(u16 *a);

u16 *func_0209aa9c(u16 *param_1) {
    u16 *puVar2;
    u32 iVar3;
    u32 bVar1;

    switch ((s16) param_1[0x17]) {
        case 0:
            bVar1 = func_02095610(param_1);
            return (u16 *) bVar1;
        case 1:
            bVar1 = func_0209335c(param_1);
            if (bVar1 != 0) {
                return (u16 *) bVar1;
            }
            if ((s16) param_1[0x15] == 1) {
                u32 v = *(s32 *) (data_02154c70 + 0xa4);
                if (0 == v) {
                    return (u16 *) (u32) v;
                }
                param_1[0x15] = 0;
                return func_020aeaf0();
            }
            if (*(s32 *) (data_02153740 + 0x352c) == 1) {
                func_0209565c(param_1, 4);
                func_02095590(param_1, 0);
                return func_020afb3c();
            }
            puVar2 = *(u16 **) (data_02153740 + 0x9e0);
            if (puVar2 == 0) {
                goto L0;
            }
            if (puVar2 == (u16 *) 1) {
                goto L1;
            }
            if (puVar2 == (u16 *) 2) {
                goto L2;
            }
            return puVar2;
        L1:
            param_1[0x17] = 2;
            param_1[0x18] = 0;
            param_1[0x80] = 4;
            return 0x80 + param_1;
        L0:
            iVar3 = func_020c9cac();
            if (iVar3 != 0) {
                param_1[0x17] = 2;
                param_1[0x18] = 0;
                param_1[0x80] = 3;
                return param_1 + 0x80;
            }
            param_1[0x15] = 1;
            return func_020cd3d8(0, 0x452, 0, 0, 0);
        L2:
            param_1[0x17] = 2;
            param_1[0x18] = 0;
            param_1[0x80] = 5;
            return param_1 + 0x80;
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_02095524(param_1);
            if (bVar1 == 0) {
                return (u16 *) bVar1;
            }
            return func_02095784(param_1);
    }
    return;
}
