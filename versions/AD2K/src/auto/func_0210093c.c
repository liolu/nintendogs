/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020eb244 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215c66c[];
extern u8 data_0215ec98[];
extern u8 data_0215ae70[];

typedef struct {
    s16 a;
    s16 b;
    u16 pad4;
    u16 c;
    s32 d;
    u8 rest[20];
} Elem;

void func_02109b4c(u32 a);
void func_0212334c(u8 *p);
u32 func_0211486c(u32 a, u32 b, u32 c);
void func_02114ecc(u32 a, u32 b, s16 c, u32 d);
void func_02114cec(u32 a, u32 b, u32 c);
s32 func_02123318(u8 *p, s32 v);
s32 func_021232ec(u8 *p, s32 v);
void func_020a29d4(s32 a, s32 b);
u32 func_02115310(u32 a, u32 b);
void func_021152e8(u32 a, u32 b, u32 c);
void func_02108e3c(s32 a, s32 b);
void func_020a2c48(u32 a);
void func_02108ff0(void);
s32 func_020fd9b0(u32 a, u32 b, u32 c, u32 d);
void func_02102154(u32 a, u32 b, u32 c);
u32 func_02115338(u32 a);
void func_02101668(u32 a, u32 b, u32 c, u32 d, void *e);
void func_021020ac(u32 a, u32 b);
void func_02101f44(u32 a, u32 b, u32 c, u32 d, void *e);
void func_02111840(s32 a, u32 b, u32 c, s32 d, u32 e);

void func_0210093c(s32 *p) {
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
    if (*(s16 *) (*(u8 **) data_0215c66c + 0x6c) != 1 && *(s16 *) (*(u8 **) data_0215c66c + 0x6c) != 8) {
        bVar2 = 0;
    }
    if (bVar2) {
        func_02109b4c(0);
        return;
    }
    func_02109b4c(1);
    func_0212334c((u8 *) (p + 1));
    if (*(s32 *) (*(u8 **) data_0215ec98 + 0x48bc) == 1) {
        {
            u32 b1                   = ((vu8 *) data_0215ae70)[1];
            u32 b0                   = ((vu8 *) data_0215ae70)[0];
            *(u16 *) (p + 0x706)     = b0;
            ((u16 *) (p + 0x706))[1] = b1;
        }
        (((s32 *) p)[0x253]) = 3;
        return;
    }
    if (*(s32 *) (*(u8 **) data_0215ec98 + 0x4864) == 0) {
        return;
    }
    iVar5                = func_0211486c(2, data_0215ae70[0], data_0215ae70[1]);
    (((s32 *) p)[0x24c]) = -1;
    (((s32 *) p)[0x24d]) = -1;
    if ((*(u16 *) (data_0215ae70 + 2) & 2) == 0) {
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
        iVar5                = func_02123318((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        (((s32 *) p)[0x24b]) = iVar5;
        if ((((s32 *) p)[0x24b]) < 0) {
            return;
        }
        iVar5 = func_021232ec((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        {
            Elem *ep = (Elem *) (p + 27) + (((s32 *) p)[0x24b]);
            func_020a29d4(ep->a, ep->b);
        }
        func_02114ecc(2, 0x1d, 0, (s16) ((((s32 *) p)[0x24c]) * 36));
        func_02114cec(2, 0x1d, 1);
        uVar4 = func_02115310(2, 0xd);
        func_021152e8(2, iVar5 + 7, uVar4);
        *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
        (((s32 *) p)[0x253])                = 1;
        func_02109b4c(0);
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar5                = func_02123318((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    (((s32 *) p)[0x24b]) = iVar5;
    if ((((s32 *) p)[0x24b]) < 0) {
        return;
    }
    iVar5 = func_021232ec((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    func_020a2c48(0x18);
    uVar4 = func_02115310(2, 0x1b);
    func_021152e8(2, iVar5 + 0x15, uVar4);
    *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
    (((s32 *) p)[0x253])                = 1;
    func_02109b4c(0);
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
        func_02114cec(2, 0x1d, 0);
        func_02108e3c(ep->a, ep->b);
        *(s32 *) (*(u8 **) data_0215ec98 + 0x4870) = 2;
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar9 = func_021232ec((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    uVar4 = func_02115310(2, 0x1c);
    func_021152e8(2, iVar9 + 0x15, uVar4);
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
        psVar6   = (s16 *) func_020fd9b0(2, 0, ep->c, 2);
        func_02102154(0, (((s32 *) p)[0x251]), 0xb);
        iVar7 = func_02115338(2);
        func_02101668(0, iVar7, (((s32 *) p)[0x251]), 0xd, psVar6);
        puVar8 = (u16 *) func_020fd9b0(2, 0, ep->c, 0);
        func_021020ac(0, 6);
        iVar9 = func_02115338(2);
        func_02101f44(0, iVar9, 6, 0xc, puVar8);
        func_02111840(p[0], 2, 0x28, ep->d, 7);
    }
    (((s32 *) p)[0x24f]) = 0;
    (((s32 *) p)[0x253]) = 4;
    func_02109b4c(0);
    return;
C3:
    if (*(s32 *) (*(u8 **) data_0215ec98 + 0x48c0) != 1) {
        return;
    }
    func_02108ff0();
    return;
C4:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) + 0x20;
    func_02114ecc(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_02114ecc(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_02114ecc(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) <= 0) {
        return;
    }
    (((s32 *) p)[0x250]) = 0;
    (((s32 *) p)[0x253]) = 5;
    func_02109b4c(1);
    return;
C5:
    if (*(s32 *) (*(u8 **) data_0215ec98 + 0x48c0) != 1) {
        return;
    }
    func_02109b4c(0);
    (((s32 *) p)[0x253]) = 6;
    return;
C6:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) - 0x20;
    func_02114ecc(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_02114ecc(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_02114ecc(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) < -0xff) {
        (((s32 *) p)[0x250]) = -0xff;
        (((s32 *) p)[0x253]) = 7;
    }
    return;
C7:
    func_02109b4c(1);
    (((s32 *) p)[0x253]) = 0;
    return;
DEF:
    return;
    return;
}
