/* compiler: 1.2/base */
/* func_0208c87c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02083b9c(s32 *a);
u64 func_02061994(void);
u32 func_020d6b74(u32 a, u32 b);
u32 func_020d6b58(void);
void func_02061954(void);
u64 func_0207a138(u32 a, u32 b);
s32 func_0208384c(s32 *a, u8 *b);
s32 func_020869ec(u8 *p, u32 n);
void func_020836c8(s32 *a, s32 b, u32 c);
void func_02083804(s32 *a);

s32 func_0208d128(u8 *param_1, u8 *param_2, u32 param_3, u32 param_4) {
    s32 aiStack_58[18];
    s32 iVar4;
    s32 iVar3;
    u64 uVar5;
    s32 bVar1;

    iVar4 = 0;
    func_02083b9c(aiStack_58);
    uVar5 = func_02061994();
    iVar3 = (s32) uVar5;
    if (iVar3 != 0) {
        for (;;) {
            if (iVar4 == 0 && func_020d6b74((u32) uVar5, (u32) (uVar5 >> 32)) != 0) {
                iVar4 = 1;
            }
            if (iVar4 != 0 && func_020d6b58() != 0) {
                func_02061954();
            }
            uVar5 = func_0207a138(1, 1);
        }
    }
    iVar3 = func_0208384c(aiStack_58, param_2);
    if (iVar3 != 0) {
        param_3 = aiStack_58[10] - aiStack_58[9];
        iVar4   = func_020869ec(param_1, param_3);
        func_020836c8(aiStack_58, iVar4, param_3);
        func_02083804(aiStack_58);
    }
    uVar5 = func_02061994();
    iVar3 = (s32) uVar5;
    if (iVar3 == 0) {
        goto LAB_ret;
    }
    bVar1 = 0;
    for (;;) {
        if (bVar1 == 0 && func_020d6b74((u32) uVar5, (u32) (uVar5 >> 32)) != 0) {
            bVar1 = 1;
        }
        if (bVar1 != 0 && func_020d6b58() != 0) {
            func_02061954();
        }
        uVar5 = func_0207a138(1, 1);
    }
LAB_ret:
    return iVar4;
}
