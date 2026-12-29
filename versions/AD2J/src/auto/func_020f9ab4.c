/* compiler: 1.2/base */
/* func_02119238 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u8 data_02149e64[];
extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern s32 func_020f8230(s32 *a, s32 b, s32 c);
extern void func_020e5b00(void);
extern s32 func_020f8128(s32 *a);
extern void func_020f309c(s32 a, s32 b, s32 c);

void func_020f9ab4(s32 *param_1) {
    s32 iVar3;
    s32 sa;
    s32 sb;

    if (*(s32 *) (*(u8 **) &data_021554e8 + 0x34c8) != 0 && (*(u16 *) (data_02149e64 + 2) & 2) != 0) {
        sa    = (s16) (s32) data_02149e64[0];
        sb    = (s16) (s32) data_02149e64[1];
        iVar3 = func_020f2c50(0, sa, sb);
        if (iVar3 == 0) {
            iVar3 = func_020f8230(param_1 + 2, sa, sb);
            if (iVar3 != 0) {
                param_1[0x11] = 1;
                func_020e5b00();
            }
        }
    }
    iVar3 = func_020f8128(param_1 + 2);
    if (iVar3 != 0) {
        param_1[0x12] = 1;
    }
    param_1[1] = param_1[1] + 1;
    if (param_1[1] > 60) {
        param_1[1] = 0;
    }
    if (param_1[1] > 50) {
        if (param_1[0x11] != 0) {
            func_020f309c(0, 0, 0);
            func_020f309c(0, 3, 0);
            func_020f309c(0, 1, 1);
            func_020f309c(0, 2, 0);
            return;
        }
        func_020f309c(0, 0, 1);
        func_020f309c(0, 3, 0);
        func_020f309c(0, 1, 0);
        func_020f309c(0, 2, 0);
        return;
    }
    if (param_1[0x11] != 0) {
        func_020f309c(0, 0, 0);
        func_020f309c(0, 3, 0);
        func_020f309c(0, 1, 0);
        func_020f309c(0, 2, 1);
        return;
    }
    func_020f309c(0, 0, 0);
    func_020f309c(0, 3, 1);
    func_020f309c(0, 1, 0);
    func_020f309c(0, 2, 0);
}
