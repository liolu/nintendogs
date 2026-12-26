/* compiler: 1.2/base */
/* func_ov005_02163bc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_ov005_02165ea8;
extern s32 data_ov005_02165ea4;
extern s32 data_ov005_02165ea0;
extern s32 data_ov005_02165e8c;
extern s32 func_02028120(u32 p);
extern void func_0202755c(u32 p, s32 *q);
extern void func_020275cc(u32 p, s32 *q);
extern void func_020275a4(u32 p, s32 *q);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);
extern void func_01ff832c(u32 a, s32 *b, s32 *c, s32 *d);

void func_ov005_02161c68(u32 param_1, s32 *param_2, u32 *param_3) {
    s32 stk[31];
    s32 iVar2;

    iVar2 = func_02028120(param_1);
    func_0202755c(param_1, &stk[9]);
    stk[21] = stk[9];
    stk[22] = stk[10];
    stk[23] = stk[11];
    stk[24] = stk[12];
    stk[25] = stk[13];
    stk[26] = stk[14];
    stk[27] = stk[15];
    stk[28] = stk[16];
    stk[29] = stk[17];
    func_020275cc(param_1, &stk[3]);
    func_01ff832c(((u32) ((((s64) (data_ov005_02165ea8) * (s64) (iVar2)) + 0x800) >> 12)), &stk[21], &stk[3], &stk[3]);
    func_01ff832c(((u32) ((((s64) (data_ov005_02165ea4) * (s64) (iVar2)) + 0x800) >> 12)), &stk[24], &stk[3], &stk[3]);
    func_01ff832c(((u32) ((((s64) (data_ov005_02165ea0) * (s64) (iVar2)) + 0x800) >> 12)), &stk[27], &stk[3], &stk[3]);
    func_020275a4(param_1, &stk[0]);
    func_0206823c(&stk[0], &stk[3], &stk[6]);
    func_01ff832c(0x800, &stk[6], &stk[3], param_2);
    iVar2    = func_02028120(param_1);
    *param_3 = ((u32) ((((s64) (data_ov005_02165e8c) * (s64) (iVar2)) + 0x800) >> 12));
}
