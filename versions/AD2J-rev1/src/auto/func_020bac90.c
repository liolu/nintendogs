/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02114984 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a36f8(u32 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_020bac90(u32 *param_1) {
    u8 *iVar1;

    iVar1 = data_02153740 + 0xfdac;
    func_020b93d4(0, 0);
    func_020b9408(0, *(s32 *) (iVar1 + 4));
    func_020b9218(0, *(s32 *) (iVar1 + 8));
    func_020b91bc(0, *(s32 *) (iVar1 + 0xc));
    iVar1 = data_02153740 + 0x4064;
    func_020a36f8(param_1 + 2, 0, 4, 15, 2, *(u32 *) (iVar1 + 4), 0, 12);
    func_020a36f8(param_1 + 12, 0, 4, 18, 2, *(u32 *) (iVar1 + 8), 0, 12);
    *param_1   = 0;
    param_1[1] = 1;
}
