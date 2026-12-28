/* compiler: 1.2/base */
/* func_02103ea4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02154940;
typedef struct {
    u8 pad[0x294];
    s32 f;
} Tail;
extern s32 data_021538d8;
extern u32 func_020ebacc(s32 a, s32 b);
extern s32 func_020eb1c8(void);
extern s16 *func_020eb7f0(s32 a, s32 b);
extern s32 func_020ebaec(s32 a);
extern void func_020eb2b4(s32 a);
extern void func_020eb9a8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020eef24(s32 a, s32 b, s32 c);

BOOL func_020e0eb4(void) {
    u32 uVar1;
    s32 iVar2;
    s16 *psVar3;
    s32 iVar4;
    s32 iVar5;
    BOOL bVar6;
    u8 *q;
    s32 *pp;

    iVar4 = data_02154940;
    bVar6 = 0x1;
    q     = (u8 *) ((u8 *) iVar4 + 0xc10);
    pp    = &((Tail *) q)->f;
    if (*(s32 *) ((u8 *) iVar4 + 0x3e58) != 0) {
        goto done;
    }
    iVar5 = *(s16 *) ((u8 *) data_021538d8 + 0x7e);
    if (iVar5 < 0) {
        goto done;
    }
    if (*pp != 0) {
        bVar6 = 0;
        goto done;
    }
    uVar1 = func_020ebacc(0, iVar5);
    iVar2 = func_020eb1c8();
    if (iVar2 == 0) {
        goto done;
    }
    psVar3 = func_020eb7f0(0, iVar5);
    iVar5  = func_020ebaec(psVar3[2]);
    func_020eb2b4(iVar5);
    func_020eb9a8(iVar5, bVar6, 0x1b, uVar1, 2);
    func_020eef24(bVar6, 0x1b, 2);
done:
    return bVar6;
}
