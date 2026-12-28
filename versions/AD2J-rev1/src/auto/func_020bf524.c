/* compiler: 1.2/base */
/* func_02119238 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern u8 data_0214b024[];
extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern s32 func_020bdca0(s32 *a, s32 b, s32 c);
extern void func_020ab118(void);
extern s32 func_020bdb98(s32 *a);
extern void func_020b8b0c(s32 a, s32 b, s32 c);

void func_020bf524(s32 *param_1) {
    s32 iVar3;
    s32 sa;
    s32 sb;

    if (*(s32 *) (*(u8 **) &data_02153740 + 0x34cc) != 0 && (*(u16 *) (data_0214b024 + 2) & 2) != 0) {
        sa    = (s16) (s32) data_0214b024[0];
        sb    = (s16) (s32) data_0214b024[1];
        iVar3 = func_020b86c0(0, sa, sb);
        if (iVar3 == 0) {
            iVar3 = func_020bdca0(param_1 + 2, sa, sb);
            if (iVar3 != 0) {
                param_1[0x11] = 1;
                func_020ab118();
            }
        }
    }
    iVar3 = func_020bdb98(param_1 + 2);
    if (iVar3 != 0) {
        param_1[0x12] = 1;
    }
    param_1[1] = param_1[1] + 1;
    if (param_1[1] > 60) {
        param_1[1] = 0;
    }
    if (param_1[1] > 50) {
        if (param_1[0x11] != 0) {
            func_020b8b0c(0, 0, 0);
            func_020b8b0c(0, 3, 0);
            func_020b8b0c(0, 1, 1);
            func_020b8b0c(0, 2, 0);
            return;
        }
        func_020b8b0c(0, 0, 1);
        func_020b8b0c(0, 3, 0);
        func_020b8b0c(0, 1, 0);
        func_020b8b0c(0, 2, 0);
        return;
    }
    if (param_1[0x11] != 0) {
        func_020b8b0c(0, 0, 0);
        func_020b8b0c(0, 3, 0);
        func_020b8b0c(0, 1, 0);
        func_020b8b0c(0, 2, 1);
        return;
    }
    func_020b8b0c(0, 0, 0);
    func_020b8b0c(0, 3, 1);
    func_020b8b0c(0, 1, 0);
    func_020b8b0c(0, 2, 0);
}
