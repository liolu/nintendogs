/* compiler: 1.2/base */
/* func_0211c69c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02154c70[];
extern u8 data_02153740[];
extern u8 data_0214b024[];
extern u8 data_02153700[];
extern u32 func_020b86c0(u32 a, u32 b, u32 c);
extern void func_020b8b0c(u32 a, u32 b, u32 c);
extern void func_020af728(u32 a);
extern void func_020f07bc(u32 a);
extern void func_020ae700(u32 a);
extern void func_020cd3ac(void);
extern void func_020cd3d8(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020fb93c(u8 *param_1) {
    s32 x;
    u16 bv;
    s16 bVar1;
    s16 bVar2;
    s32 iVar4;
    switch (*(s32 *) (0xc + param_1)) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            bv = 1;
            x  = *(s16 *) (*(u8 **) data_02154c70 + 0x6c);
            if (x != 1) {
                if (x != 8) {
                    bv = 0;
                }
            }
            if (bv != 0) {
                return;
            }
            if (*(s32 *) (*(u8 **) data_02153740 + 0x48b8) == 1) {
                *(s32 *) (param_1 + 0xc) = 5;
                return;
            }
            if (*(s32 *) (*(u8 **) data_02153740 + 0x4860) == 0) {
                return;
            }
            bVar1 = data_0214b024[1];
            bVar2 = data_0214b024[0];
            iVar4 = func_020b86c0(2, bVar2, bVar1);
            if ((*(u16 *) (2 + data_0214b024) & 2) == 0) {
                return;
            }
            if (iVar4 == 0) {
                return;
            }
            if (1 != iVar4) {
                return;
            }
            *(u16 *) (0x1c18 + param_1) = bVar2;
            *(u16 *) (param_1 + 0x1c1a) = (u32) bVar1;
            func_020b8b0c(2, 3, 1);
            func_020af728(0);
            func_020f07bc(0x22);
            *(s32 *) (0xc + param_1)  = 3;
            *(s32 *) (0x10 + param_1) = 1;
            return;
        case 3:
            *(s32 *) (4 + param_1) = *(s32 *) (param_1 + 4) + 1;
            if (*(s32 *) (4 + param_1) <= 10) {
                return;
            }
            func_020b8b0c(2, 1, 0);
            func_020b8b0c(2, 3, 0);
            *(s32 *) (param_1 + 4)   = 0;
            *(s32 *) (0xc + param_1) = 4;
            return;
        case 4:
            *(s32 *) (param_1 + 4) = *(s32 *) (4 + param_1) + 1;
            if (*(s32 *) (4 + param_1) <= 10) {
                return;
            }
            *(s32 *) (param_1 + 4) = 0;
            if (*(s32 *) (param_1 + 0x10) == 0) {
                func_020ae700(4);
                func_020cd3ac();
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_02153700 + 4) + 10) = -3;
            return;
        case 5:
            if (*(s32 *) (*(u8 **) data_02153740 + 0x48bc) != 1) {
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_02153700 + 4) + 10) = -2;
            return;
        case 6:
            if (*(s32 *) (*(u8 **) data_02154c70 + 0xa4) == 0) {
                return;
            }
            func_020cd3d8(8, 0x238c, 1, 0, 1);
            *(s32 *) (0xc + param_1) = 2;
            return;
    }
}
