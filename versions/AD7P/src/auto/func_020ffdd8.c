/* compiler: 1.2/base */
/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020ea488 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02159744[];
extern u8 data_0215bd78[];
extern u8 data_0214f828[];

typedef struct {
    s16 a;
    s16 b;
    u16 pad4;
    u16 c;
    s32 d;
    u8 rest[20];
} Elem;

void func_021090f8(u32 a);
void func_02121920(u8 *p);
u32 func_02112a24(u32 a, u32 b, u32 c);
void func_02113084(u32 a, u32 b, s16 c, u32 d);
void func_02112ea4(u32 a, u32 b, u32 c);
s32 func_021218ec(u8 *p, s32 v);
s32 func_021218c0(u8 *p, s32 v);
void func_020a1b60(s32 a, s32 b);
u32 func_021134c8(u32 a, u32 b);
void func_021134a0(u32 a, u32 b, u32 c);
void func_021083e8(s32 a, s32 b);
void func_020a1dd4(u32 a);
void func_0210859c(void);
s32 func_020fcc34(u32 a, u32 b, u32 c, u32 d);
void func_021015f0(u32 a, u32 b, u32 c);
u32 func_021134f0(u32 a);
void func_02100b04(u32 a, u32 b, u32 c, u32 d, void *e);
void func_02101548(u32 a, u32 b);
void func_021013e0(u32 a, u32 b, u32 c, u32 d, void *e);
void func_0210f9f8(s32 a, u32 b, u32 c, s32 d, u32 e);

void func_020ffdd8(s32 *p) {
    s32 iVar9;
    s32 iVar5, iVar7;
    s32 bVar2;
    s16 *psVar6;
    u16 *puVar8;
    u32 uVar4;
    u8 *pA = (u8 *) p + 0x1c28;
    u8 *pB = (u8 *) p + 0x1c70;

    switch ((((s32 *) p)[0x253])) {
        case 0:
            goto TAIL;
        case 1:
            goto C1;
        case 2:
            goto C2;
        case 3:
            goto C3;
        case 4:
            goto C4;
        case 5:
            goto C5;
        case 6:
            goto C6;
        case 7:
            goto C7;
        default:
            goto DEF;
    }
TAIL:
    bVar2 = 1;
    if (*(s16 *) (*(u8 **) data_02159744 + 0x6c) != 1 && *(s16 *) (*(u8 **) data_02159744 + 0x6c) != 8) {
        bVar2 = 0;
    }
    if (bVar2) {
        func_021090f8(0);
        return;
    }
    func_021090f8(1);
    func_02121920((u8 *) (p + 1));
    if (*(s32 *) (*(u8 **) data_0215bd78 + 0x48bc) == 1) {
        {
            u32 b1                   = ((vu8 *) data_0214f828)[1];
            u32 b0                   = ((vu8 *) data_0214f828)[0];
            *(u16 *) (p + 0x706)     = b0;
            ((u16 *) (p + 0x706))[1] = b1;
        }
        (((s32 *) p)[0x253]) = 3;
        return;
    }
    if (*(s32 *) (*(u8 **) data_0215bd78 + 0x4864) == 0) {
        return;
    }
    iVar5                = func_02112a24(2, data_0214f828[0], data_0214f828[1]);
    (((s32 *) p)[0x24c]) = -1;
    (((s32 *) p)[0x24d]) = -1;
    if ((*(u16 *) (data_0214f828 + 2) & 2) == 0) {
        return;
    }
    switch (iVar5) {
        case 3:
            (((s32 *) p)[0x24c]) = 0;
            break;
        case 4:
            (((s32 *) p)[0x24c]) = 1;
            break;
        case 5:
            (((s32 *) p)[0x24c]) = 2;
            break;
        case 6:
            (((s32 *) p)[0x24c]) = 3;
            break;
        case 7:
            (((s32 *) p)[0x24d]) = 0;
            break;
        case 8:
            (((s32 *) p)[0x24d]) = 1;
            break;
        case 9:
            (((s32 *) p)[0x24d]) = 2;
            break;
        case 10:
            (((s32 *) p)[0x24d]) = 3;
            break;
    }
    if ((((s32 *) p)[0x24c]) >= 0) {
        iVar5                = func_021218ec((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        (((s32 *) p)[0x24b]) = iVar5;
        if ((((s32 *) p)[0x24b]) < 0) {
            return;
        }
        iVar5 = func_021218c0((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        {
            Elem *ep = (Elem *) (p + 27) + (((s32 *) p)[0x24b]);
            func_020a1b60(ep->a, ep->b);
        }
        func_02113084(2, 0x1d, 0, (s16) ((((s32 *) p)[0x24c]) * 36));
        func_02112ea4(2, 0x1d, 1);
        uVar4 = func_021134c8(2, 0xd);
        func_021134a0(2, iVar5 + 7, uVar4);
        *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
        (((s32 *) p)[0x253])                = 1;
        func_021090f8(0);
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar5                = func_021218ec((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    (((s32 *) p)[0x24b]) = iVar5;
    if ((((s32 *) p)[0x24b]) < 0) {
        return;
    }
    iVar5 = func_021218c0((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    func_020a1dd4(0x18);
    uVar4 = func_021134c8(2, 0x1b);
    func_021134a0(2, iVar5 + 0x15, uVar4);
    *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
    (((s32 *) p)[0x253])                = 1;
    func_021090f8(0);
    return;
C1:
    (((s32 *) p)[0x24f]) = (((s32 *) p)[0x24f]) + 1;
    if ((((s32 *) p)[0x24f]) <= 10) {
        return;
    }
    if ((((s32 *) p)[0x24c]) >= 0) {
        Elem *ep;
        iVar9                = (((s32 *) p)[0x24b]);
        ep                   = (Elem *) (p + 27) + iVar9;
        (((s32 *) p)[0x24f]) = 0;
        (((s32 *) p)[0x253]) = -1;
        func_02112ea4(2, 0x1d, 0);
        func_021083e8(ep->a, ep->b);
        *(s32 *) (*(u8 **) data_0215bd78 + 0x4870) = 2;
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar9 = func_021218c0((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    uVar4 = func_021134c8(2, 0x1c);
    func_021134a0(2, iVar9 + 0x15, uVar4);
    (((s32 *) p)[0x24f]) = 0;
    (((s32 *) p)[0x253]) = 2;
    return;
C2:
    (((s32 *) p)[0x24f]) = (((s32 *) p)[0x24f]) + 1;
    if ((((s32 *) p)[0x24f]) <= 10) {
        return;
    }
    {
        Elem *ep = (Elem *) (p + 27) + (((s32 *) p)[0x24b]);
        psVar6   = (s16 *) func_020fcc34(2, 0, ep->c, 2);
        func_021015f0(0, (((s32 *) p)[0x251]), 0xb);
        iVar7 = func_021134f0(2);
        func_02100b04(0, iVar7, (((s32 *) p)[0x251]), 0xd, psVar6);
        puVar8 = (u16 *) func_020fcc34(2, 0, ep->c, 0);
        func_02101548(0, 6);
        iVar9 = func_021134f0(2);
        func_021013e0(0, iVar9, 6, 0xc, puVar8);
        func_0210f9f8(p[0], 2, 0x28, ep->d, 7);
    }
    (((s32 *) p)[0x24f]) = 0;
    (((s32 *) p)[0x253]) = 4;
    func_021090f8(0);
    return;
C3:
    if (*(s32 *) (*(u8 **) data_0215bd78 + 0x48c0) != 1) {
        return;
    }
    func_0210859c();
    return;
C4:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) + 0x20;
    func_02113084(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_02113084(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_02113084(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) <= 0) {
        return;
    }
    (((s32 *) p)[0x250]) = 0;
    (((s32 *) p)[0x253]) = 5;
    func_021090f8(1);
    return;
C5:
    if (*(s32 *) (*(u8 **) data_0215bd78 + 0x48c0) != 1) {
        return;
    }
    func_021090f8(0);
    (((s32 *) p)[0x253]) = 6;
    return;
C6:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) - 0x20;
    func_02113084(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_02113084(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_02113084(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) < -0xff) {
        (((s32 *) p)[0x250]) = -0xff;
        (((s32 *) p)[0x253]) = 7;
    }
    return;
C7:
    func_021090f8(1);
    (((s32 *) p)[0x253]) = 0;
    return;
DEF:
    return;
    return;
}
