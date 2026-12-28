/* compiler: 1.2/base */
/* func_02010050 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;

extern void func_02019d90(u8 *p, u32 a);
extern void func_0203ef40(u8 *p);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_020362b0(u8 *p, u32 a);
extern void func_02047c30(u8 *p, u32 a);

void func_02019960(u8 *p) {
    u16 u4;
    u8 *r6;
    s32 iVar2;
    s32 bVar1;
    u32 uVar3;
    u32 *q;

    if (*(s32 *) (p + 0x488) == 0) {
        u4 = 200;
    } else {
        u4 = 0;
    }
    func_02019d90(p, 2);
    func_0203ef40(p);
    r6 = func_0203e8b8(p);
    if (r6 == 0) {
        goto zero;
    }
    func_02047bf8(p, 2, 1);
    if (*(s16 *) (r6 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (r6 + 0x90) != 7) {
        goto done0;
    }
    goto c7;
c4:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 1;
    }
    goto done0;
c7:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 8;
    }
done0:
    iVar2 = func_ov002_02192cd8(p);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    if (func_02032064(p, 2, 0) != 0) {
        bVar1 = 1;
        goto done;
    }
    bVar1 = func_020362b0(p, 2) != 0;
done:
    if (bVar1) {
        return;
    }
    if ((s32) * (u16 *) (p + 0x10a) <= (s32) u4) {
        return;
    }
    q     = (u32 *) data_0214a674;
    uVar3 = *q * 0x10dcd + 1;
    *q    = uVar3;
    if ((u16) ((((u32) (u16) uVar3) * 120) >> 16) != 0) {
        return;
    }
    func_02047c30(p, 2);
}
