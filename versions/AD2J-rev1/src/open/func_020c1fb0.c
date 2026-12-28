/* compiler: 1.2/base */
/* func_0208c13c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212d58c[];
extern u8 data_0214154c[];
extern void func_0208ba94(s32 *a);
extern void func_0205e950(u8 *a, s32 b, u8 *c, u32 d);
extern s32 func_0208b744(s32 *a, u8 *b);
extern u8 *func_02003844(u8 *p, s32 n);
extern void func_0208b5e8(s32 *a, u8 *b, s32 c);
extern void func_0208b6fc(s32 *a);
extern s32 func_02067960(void);
extern s32 func_0211f094(void);
extern s32 func_0211f078(void);
extern void func_02067920(void);
extern u32 func_0207f1c8(s32 a, s32 b);

u32 func_020c1fb0(u8 *param_1, s32 param_2) {
    u8 acStack_98[64];
    s32 aiStack_58[18];
    s32 iVar3;
    u32 uVar4;
    u8 *puVar5;
    s32 bVar1;
    s32 size;
    u32 uVar5;

    uVar5 = 0;
    func_0208ba94(aiStack_58);
    uVar4 = *(u32 *) (data_0212d58c + param_2 * 28 + 8);
    if (uVar4 != 0) {
        func_0205e950(acStack_98, 64, data_0214154c, uVar4);
        iVar3 = func_0208b744(aiStack_58, acStack_98);
        if (iVar3 != 0) {
            size   = aiStack_58[9] - aiStack_58[8];
            puVar5 = func_02003844(param_1, size);
            uVar5  = (u32) puVar5;
            func_0208b5e8(aiStack_58, puVar5, size);
            func_0208b6fc(aiStack_58);
        }
    }
    iVar3 = func_02067960();
    if (iVar3 == 0) {
        goto ret;
    }
    bVar1 = 0;
loop:
    if (bVar1 == 0) {
        if (func_0211f094() != 0) {
            bVar1 = 1;
        }
    }
    if (bVar1 != 0) {
        if (func_0211f078() != 0) {
            func_02067920();
        }
    }
    func_0207f1c8(1, 1);
    goto loop;
ret:
    return uVar5;
}
