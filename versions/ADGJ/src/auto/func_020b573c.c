/* compiler: 1.2/base */
/* func_0211c69c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02156a18[];
extern u8 data_021554e8[];
extern u8 data_02149e64[];
extern u8 data_021554a8[];
extern u32 func_020f2c50(u32 a, u32 b, u32 c);
extern void func_020f309c(u32 a, u32 b, u32 c);
extern void func_020e9d68(u32 a);
extern void func_0200ecb4(u32 a);
extern void func_020e8db0(u32 a);
extern void func_021071cc(void);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020b573c(u8 *param_1) {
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
            x  = *(s16 *) (*(u8 **) data_02156a18 + 0x6c);
            if (x != 1) {
                if (x != 8) {
                    bv = 0;
                }
            }
            if (bv != 0) {
                return;
            }
            if (*(s32 *) (*(u8 **) data_021554e8 + 0x48b8) == 1) {
                *(s32 *) (param_1 + 0xc) = 5;
                return;
            }
            if (*(s32 *) (*(u8 **) data_021554e8 + 0x4860) == 0) {
                return;
            }
            bVar1 = data_02149e64[1];
            bVar2 = data_02149e64[0];
            iVar4 = func_020f2c50(2, bVar2, bVar1);
            if ((*(u16 *) (2 + data_02149e64) & 2) == 0) {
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
            func_020f309c(2, 3, 1);
            func_020e9d68(0);
            func_0200ecb4(0x22);
            *(s32 *) (0xc + param_1)  = 3;
            *(s32 *) (0x10 + param_1) = 1;
            return;
        case 3:
            *(s32 *) (4 + param_1) = *(s32 *) (param_1 + 4) + 1;
            if (*(s32 *) (4 + param_1) <= 10) {
                return;
            }
            func_020f309c(2, 1, 0);
            func_020f309c(2, 3, 0);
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
                func_020e8db0(4);
                func_021071cc();
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_021554a8 + 4) + 10) = -3;
            return;
        case 5:
            if (*(s32 *) (*(u8 **) data_021554e8 + 0x48bc) != 1) {
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_021554a8 + 4) + 10) = -2;
            return;
        case 6:
            if (*(s32 *) (*(u8 **) data_02156a18 + 0xa4) == 0) {
                return;
            }
            func_021071f8(8, 0x238c, 1, 0, 1);
            *(s32 *) (0xc + param_1) = 2;
            return;
    }
}
