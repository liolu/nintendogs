/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020dedf4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02131a1c[];
extern u8 data_02140ea4[];
extern void func_02083b9c(s32 *a);
extern void func_0205a120(u8 *a, s32 b, u8 *c, u32 d);
extern s32 func_0208384c(s32 *a, u8 *b);
extern u8 *func_020869ec(u8 *p, s32 n);
extern void func_020836c8(s32 *a, u8 *b, s32 c);
extern void func_02083804(s32 *a);
extern s32 func_02061994(void);
extern s32 func_020d6b74(void);
extern s32 func_020d6b58(void);
extern void func_02061954(void);
extern u32 func_0207a138(s32 a, s32 b);

u32 func_0208cb00(u8 *param_1, s32 param_2) {
    u8 acStack_98[64];
    s32 aiStack_58[18];
    s32 iVar3;
    u32 uVar4;
    u8 *puVar5;
    s32 bVar1;
    s32 size;
    u32 uVar5;

    uVar5 = 0;
    func_02083b9c(aiStack_58);
    uVar4 = *(u32 *) (data_02131a1c + param_2 * 28 + 8);
    if (uVar4 != 0) {
        func_0205a120(acStack_98, 64, data_02140ea4, uVar4);
        iVar3 = func_0208384c(aiStack_58, acStack_98);
        if (iVar3 != 0) {
            size   = aiStack_58[10] - aiStack_58[9];
            puVar5 = func_020869ec(param_1, size);
            uVar5  = (u32) puVar5;
            func_020836c8(aiStack_58, puVar5, size);
            func_02083804(aiStack_58);
        }
    }
    iVar3 = func_02061994();
    if (iVar3 == 0) {
        goto ret;
    }
    bVar1 = 0;
loop:
    if (bVar1 == 0) {
        if (func_020d6b74() != 0) {
            bVar1 = 1;
        }
    }
    if (bVar1 != 0) {
        if (func_020d6b58() != 0) {
            func_02061954();
        }
    }
    func_0207a138(1, 1);
    goto loop;
ret:
    return uVar5;
}
