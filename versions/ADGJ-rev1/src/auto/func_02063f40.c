/* compiler: 1.2/base */
/* func_02089f9c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0214b9f0;
extern s32 data_0214ba04;
extern u8 data_0214bcc0[];
extern s32 data_0214ba00;
extern s32 data_0214ba0c[];
extern s32 data_0214ba08;
extern s32 data_0214b9f4;
extern u32 func_0208120c(void);
extern void func_02081220(u32 v);
extern void func_0208127c(int v);
extern void func_020641c4(int v);
extern void func_02080858(u8 *p, int v);
extern s32 func_0206e5b8(int a, s32 b, int c);
extern void func_02063c1c(void);

u32 func_02063f40(u32 param_1) {
    s32 iVar4;
    u32 saved;
    s32 iVar6;
    s32 iVar5;
    s32 iVar7;

    saved = func_0208120c();
    if (data_0214b9f0 == 0) {
        func_02081220((int) saved);
        return 1;
    }
    if (data_0214ba04 >= 8) {
        if ((param_1 & 1) == 0) {
            func_02081220(saved);
            return 0;
        }
        do {
            func_020641c4(1);
        } while (data_0214ba04 >= 8);
    }
    func_02080858(data_0214bcc0, 0x1800);
    iVar4 = func_0206e5b8(7, data_0214b9f0, 0);
    if (iVar4 < 0) {
        if ((param_1 & 1) == 0) {
            func_02081220(saved);
            return 0;
        }
        iVar4 = func_0206e5b8(7, data_0214b9f0, 0);
        while (iVar4 < 0) {
            func_02081220(saved);
            func_0208127c(100);
            saved = func_0208120c();
            iVar4 = func_0206e5b8(7, data_0214b9f0, 0);
        }
    }
    if ((param_1 & 2) != 0) {
        func_02063c1c();
    }
    iVar5                = *(volatile s32 *) &data_0214b9f0;
    iVar6                = data_0214ba00;
    data_0214ba0c[iVar6] = iVar5;
    iVar7                = iVar6 + 1;
    data_0214ba00        = iVar7;
    if (iVar7 > 8) {
        data_0214ba00 = 0;
    }
    iVar4         = data_0214ba04;
    iVar5         = data_0214ba08;
    data_0214b9f0 = 0;
    data_0214b9f4 = 0;
    data_0214ba04 = iVar4 + 1;
    data_0214ba08 = iVar5 + 1;
    func_02081220(saved);
    return 1;
}
