/* compiler: 1.2/base */
/* func_02089f9c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0214d788;
extern s32 data_0214d79c;
extern u8 data_0214da60[];
extern s32 data_0214d798;
extern s32 data_0214d7a4[];
extern s32 data_0214d7a0;
extern s32 data_0214d78c;
extern u32 func_020b0e80(void);
extern void func_020b0e94(u32 v);
extern void func_020b0ef0(int v);
extern void func_02093ddc(int v);
extern void func_020b04cc(u8 *p, int v);
extern s32 func_0209e1d0(int a, s32 b, int c);
extern void func_02093834(void);

u32 func_02093b58(u32 param_1) {
    s32 iVar4;
    u32 saved;
    s32 iVar6;
    s32 iVar5;
    s32 iVar7;

    saved = func_020b0e80();
    if (data_0214d788 == 0) {
        func_020b0e94((int) saved);
        return 1;
    }
    if (data_0214d79c >= 8) {
        if ((param_1 & 1) == 0) {
            func_020b0e94(saved);
            return 0;
        }
        do {
            func_02093ddc(1);
        } while (data_0214d79c >= 8);
    }
    func_020b04cc(data_0214da60, 0x1800);
    iVar4 = func_0209e1d0(7, data_0214d788, 0);
    if (iVar4 < 0) {
        if ((param_1 & 1) == 0) {
            func_020b0e94(saved);
            return 0;
        }
        iVar4 = func_0209e1d0(7, data_0214d788, 0);
        while (iVar4 < 0) {
            func_020b0e94(saved);
            func_020b0ef0(100);
            saved = func_020b0e80();
            iVar4 = func_0209e1d0(7, data_0214d788, 0);
        }
    }
    if ((param_1 & 2) != 0) {
        func_02093834();
    }
    iVar5                = *(volatile s32 *) &data_0214d788;
    iVar6                = data_0214d798;
    data_0214d7a4[iVar6] = iVar5;
    iVar7                = iVar6 + 1;
    data_0214d798        = iVar7;
    if (iVar7 > 8) {
        data_0214d798 = 0;
    }
    iVar4         = data_0214d79c;
    iVar5         = data_0214d7a0;
    data_0214d788 = 0;
    data_0214d78c = 0;
    data_0214d79c = iVar4 + 1;
    data_0214d7a0 = iVar5 + 1;
    func_020b0e94(saved);
    return 1;
}
