/* compiler: 1.2/base */
/* func_020b2d28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021534f4;
extern u8 *data_02154940;

extern u32 func_020aa9f4(u16 *a);
extern u32 func_020a8738(u16 *a);
extern u16 *func_020e4bb8(void);
extern void func_020aaa40(u16 *a, u32 b);
extern void func_020aa974(u16 *a, u32 b);
extern u16 *func_020e5c04(void);
extern u32 func_02091ab4(void);
extern void *func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_020aa908(u16 *a);
extern u16 *func_020aab68(u16 *a);

u16 *func_020aff1c(u16 *param_1) {
    u16 *puVar2;
    u32 iVar3;
    u32 bVar1;

    switch ((s16) param_1[0x17]) {
        case 0:
            bVar1 = func_020aa9f4(param_1);
            return (u16 *) bVar1;
        case 1:
            bVar1 = func_020a8738(param_1);
            if (bVar1 != 0) {
                return (u16 *) bVar1;
            }
            if ((s16) param_1[0x15] == 1) {
                u32 v = *(s32 *) (data_021534f4 + 0xa4);
                if (0 == v) {
                    return (u16 *) (u32) v;
                }
                param_1[0x15] = 0;
                return func_020e4bb8();
            }
            if (*(s32 *) (data_02154940 + 0x36e0) == 1) {
                func_020aaa40(param_1, 4);
                func_020aa974(param_1, 0);
                return func_020e5c04();
            }
            puVar2 = *(u16 **) (data_02154940 + 0xb94);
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
            iVar3 = func_02091ab4();
            if (iVar3 != 0) {
                param_1[0x17] = 2;
                param_1[0x18] = 0;
                param_1[0x80] = 3;
                return param_1 + 0x80;
            }
            param_1[0x15] = 1;
            return func_02094fe0(0, 0x452, 0, 0, 0);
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
            bVar1 = func_020aa908(param_1);
            if (bVar1 == 0) {
                return (u16 *) bVar1;
            }
            return func_020aab68(param_1);
    }
    return;
}
