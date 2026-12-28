/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020de038 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212ff4c[];
extern u8 data_0213f3f8[];
extern void func_02088ad4(s32 *a);
extern void func_0205f0c0(u8 *a, s32 b, u8 *c, u32 d);
extern s32 func_02088784(s32 *a, u8 *b);
extern u8 *func_02003928(u8 *p, s32 n);
extern void func_02088600(s32 *a, u8 *b, s32 c);
extern void func_0208873c(s32 *a);
extern s32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern u32 func_0207f0d8(s32 a, s32 b);

u32 func_0208c090(u8 *param_1, s32 param_2) {
    u8 acStack_98[64];
    s32 aiStack_58[18];
    s32 iVar3;
    u32 uVar4;
    u8 *puVar5;
    s32 bVar1;
    s32 size;
    u32 uVar5;

    uVar5 = 0;
    func_02088ad4(aiStack_58);
    uVar4 = *(u32 *) (data_0212ff4c + param_2 * 28 + 8);
    if (uVar4 != 0) {
        func_0205f0c0(acStack_98, 64, data_0213f3f8, uVar4);
        iVar3 = func_02088784(aiStack_58, acStack_98);
        if (iVar3 != 0) {
            size   = aiStack_58[10] - aiStack_58[9];
            puVar5 = func_02003928(param_1, size);
            uVar5  = (u32) puVar5;
            func_02088600(aiStack_58, puVar5, size);
            func_0208873c(aiStack_58);
        }
    }
    iVar3 = func_02066934();
    if (iVar3 == 0) {
        goto ret;
    }
    bVar1 = 0;
loop:
    if (bVar1 == 0) {
        if (func_020d5db8() != 0) {
            bVar1 = 1;
        }
    }
    if (bVar1 != 0) {
        if (func_020d5d9c() != 0) {
            func_020668f4();
        }
    }
    func_0207f0d8(1, 1);
    goto loop;
ret:
    return uVar5;
}
