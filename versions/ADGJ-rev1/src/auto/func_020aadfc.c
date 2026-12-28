/* compiler: 1.2/base */
/* func_02103ea4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02153740;
typedef struct {
    u8 pad[0x294];
    s32 f;
} Tail;
extern s32 data_02153720;
extern u32 func_020b57a0(s32 a, s32 b);
extern s32 func_020b5010(void);
extern s16 *func_020b54bc(s32 a, s32 b);
extern s32 func_020b57c0(s32 a);
extern void func_020b50fc(s32 a);
extern void func_020b567c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020b8c1c(s32 a, s32 b, s32 c);

BOOL func_020aadfc(void) {
    u32 uVar1;
    s32 iVar2;
    s16 *psVar3;
    s32 iVar4;
    s32 iVar5;
    BOOL bVar6;
    u8 *q;
    s32 *pp;

    iVar4 = data_02153740;
    bVar6 = 1;
    q     = (u8 *) ((u8 *) iVar4 + 0xa5c);
    pp    = &((Tail *) q)->f;
    if (*(s32 *) ((u8 *) iVar4 + 0x3ca4) != 0) {
        goto done;
    }
    iVar5 = *(s16 *) ((u8 *) data_02153720 + 0x7e);
    if (iVar5 < 0) {
        goto done;
    }
    if (*pp != 0) {
        bVar6 = 0;
        goto done;
    }
    uVar1 = func_020b57a0(0, iVar5);
    iVar2 = func_020b5010();
    if (iVar2 == 0) {
        goto done;
    }
    psVar3 = func_020b54bc(0, iVar5);
    iVar5  = func_020b57c0(psVar3[2]);
    func_020b50fc(iVar5);
    func_020b567c(iVar5, bVar6, 0x1a, uVar1, 2);
    func_020b8c1c(bVar6, 0x1a, 2);
done:
    return bVar6;
}
