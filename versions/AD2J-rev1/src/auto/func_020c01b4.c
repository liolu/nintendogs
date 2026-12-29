/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02119f78 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a36f8(u32 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_020c01b4(u32 *param_1) {
    u8 *iVar1;

    iVar1 = (u8 *) (*(u32 *) &data_02153740 + 0xfdac);
    func_020b93d4(0, 0);
    func_020b9408(0, *(s32 *) (iVar1 + 4));
    func_020b9218(0, *(s32 *) (iVar1 + 8));
    func_020b91bc(0, *(s32 *) (iVar1 + 0xc));
    iVar1 = (u8 *) (*(u32 *) &data_02153740 + 0x4064);
    func_020a36f8(param_1 + 2, 0, 2, 14, 2, *(u32 *) (iVar1 + 4), 0, 0);
    func_020a36f8(param_1 + 12, 0, 2, 17, 2, *(u32 *) (iVar1 + 8), 0, 0);
    func_020a36f8(param_1 + 22, 0, 2, 19, 2, *(u32 *) (iVar1 + 0xc), 0, 0);
    func_020a36f8(param_1 + 32, 0, 2, 22, 2, *(u32 *) (iVar1 + 0x10), 0, 0);
    *param_1   = 0;
    param_1[1] = 1;
}
