/* compiler: 1.2/base */
/* func_ov005_02168a28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02023200(u32 p);
extern void func_0202263c(u32 p, s32 *q);
extern void func_020226ac(u32 p, s32 *q);
extern void func_02022684(u32 p, s32 *q);
extern void func_02063658(s32 *a, s32 *b, s32 *c);
extern void func_01ffdde8(u32 a, s32 *b, s32 *c, s32 *d);

void func_ov005_02166ac8(u32 param_1, s32 *param_2, u32 *param_3) {
    s32 stk[31];
    s32 iVar2;

    iVar2 = func_02023200(param_1);
    func_0202263c(param_1, &stk[9]);
    stk[21] = stk[9];
    stk[22] = stk[10];
    stk[23] = stk[11];
    stk[24] = stk[12];
    stk[25] = stk[13];
    stk[26] = stk[14];
    stk[27] = stk[15];
    stk[28] = stk[16];
    stk[29] = stk[17];
    func_020226ac(param_1, &stk[3]);
    func_01ffdde8(((u32) ((((s64) data_ov005_0216ad08 * (s64) iVar2) + 0x800) >> 12)), &stk[21], &stk[3], &stk[3]);
    func_01ffdde8(((u32) ((((s64) data_ov005_0216ad04 * (s64) iVar2) + 0x800) >> 12)), &stk[24], &stk[3], &stk[3]);
    func_01ffdde8(((u32) ((((s64) data_ov005_0216ad00 * (s64) iVar2) + 0x800) >> 12)), &stk[27], &stk[3], &stk[3]);
    func_02022684(param_1, &stk[0]);
    func_02063658(&stk[0], &stk[3], &stk[6]);
    func_01ffdde8(0x800, &stk[6], &stk[3], param_2);
    iVar2    = func_02023200(param_1);
    *param_3 = ((u32) ((((s64) data_ov005_0216acec * (s64) iVar2) + 0x800) >> 12));
}
