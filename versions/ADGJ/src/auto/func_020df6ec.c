/* compiler: 1.2/b56 */
/* func_020fd878 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020eb4d8(void);
extern void func_020acd54(s32 a, s32 b, s32 c, s32 d);
extern void func_020e323c(s32 a);
extern void func_020e2e70(void);
extern void func_020ec510(s32 a, s32 b, u16 *c, u8 *d, s32 e);

void func_020df6ec(void) {
    s32 k14;
    s32 k32;
    u32 *pd;
    s32 *piVar6;
    s32 i;
    s32 zero;
    s32 k19;
    u8 *base;
    u8 *base2;
    s32 *pB;
    s32 *pB2;
    s32 iVar4;
    s32 iVar2;
    u16 *puVar3;

    func_020eb4d8();
    asm { ldr pd, =data_021554e8 }
    piVar6 = (s32 *) (*(u8 **) pd + 0xa58);
    piVar6 = (s32 *) ((u8 *) piVar6 + 0x294);
    piVar6 = (s32 *) ((u8 *) piVar6 + 72);
    i      = 0;
    asm { mov zero, i }
    k19 = 19;
    k14 = 14;
    k32 = 32;
    do {
        if (piVar6[0] != 0) {
            piVar6[0] = zero;
            func_020acd54(k19, *(s32 *) (*(u8 **) pd + 0x34ac) + piVar6[6] * 0x80, piVar6[1], piVar6[5]);
            func_020acd54(k14, piVar6[7] << 5, piVar6[4], k32);
        }
        i      = i + 1;
        piVar6 = piVar6 + 8;
    } while (i < 18);
    func_020e323c(1);
    func_020e2e70();
    base   = (u8 *) data_021554e8;
    pB     = (s32 *) (base + 0xa58);
    pB     = (s32 *) ((u8 *) pB + 0x294);
    iVar4  = pB[3];
    puVar3 = *(u16 **) (base + 0xa50);
    if (iVar4 != 0) {
        iVar2 = pB[2];
        if (iVar2 != 0) {
            func_020ec510(iVar4, iVar2, puVar3, (u8 *) ((u32) base + 0x14a8) + 0x800, *(u32 *) (base + 0x34ac) >> 7);
        }
    }
    base2  = (u8 *) data_021554e8;
    pB2    = (s32 *) (base2 + 0xa58);
    iVar4  = pB2[3];
    puVar3 = *(u16 **) (base2 + 0xa50);
    if (iVar4 == 0) {
        return;
    }
    iVar2 = pB2[2];
    if (iVar2 == 0) {
        return;
    }
    func_020ec510(iVar4, iVar2, puVar3, base2 + 0x14a8, *(u32 *) (base2 + 0x34a8) >> 7);
}
