/* compiler: 1.2/base */
/* func_0208c13c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212f6a8[];
extern u8 data_0213eb64[];
extern void func_020888d8(s32 *a);
extern void func_0205f050(u8 *a, s32 b, u8 *c, u32 d);
extern s32 func_02088588(s32 *a, u8 *b);
extern u8 *func_020038b8(u8 *p, s32 n);
extern void func_02088404(s32 *a, u8 *b, s32 c);
extern void func_02088540(s32 *a);
extern s32 func_02066950(void);
extern s32 func_020d5b28(void);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern u32 func_0207f0a0(s32 a, s32 b);

u32 func_0208bef4(u8 *param_1, s32 param_2) {
    u8 acStack_98[64];
    s32 aiStack_58[18];
    s32 iVar3;
    u32 uVar4;
    u8 *puVar5;
    s32 bVar1;
    s32 size;
    u32 uVar5;

    uVar5 = 0;
    func_020888d8(aiStack_58);
    uVar4 = *(u32 *) (data_0212f6a8 + param_2 * 28 + 8);
    if (uVar4 != 0) {
        func_0205f050(acStack_98, 64, data_0213eb64, uVar4);
        iVar3 = func_02088588(aiStack_58, acStack_98);
        if (iVar3 != 0) {
            size   = aiStack_58[9] - aiStack_58[8];
            puVar5 = func_020038b8(param_1, size);
            uVar5  = (u32) puVar5;
            func_02088404(aiStack_58, puVar5, size);
            func_02088540(aiStack_58);
        }
    }
    iVar3 = func_02066950();
    if (iVar3 == 0) {
        goto ret;
    }
    bVar1 = 0;
loop:
    if (bVar1 == 0) {
        if (func_020d5b28() != 0) {
            bVar1 = 1;
        }
    }
    if (bVar1 != 0) {
        if (func_020d5b0c() != 0) {
            func_02066910();
        }
    }
    func_0207f0a0(1, 1);
    goto loop;
ret:
    return uVar5;
}
