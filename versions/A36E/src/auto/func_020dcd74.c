/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020cb720 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0xa3e];
    u16 unk_a3e;
} Obj;

extern u8 data_021534f4[];
extern u8 data_0214b4a4[];
extern u8 data_02154940[];

typedef struct {
    s16 a;
    s16 b;
    u16 unk_04;
    u16 c;
    s32 d;
    u8 rest[20];
} Elem;

void func_020e57f0(u32 a);
void func_020fd568(u8 *p);
u32 func_020ee9e0(u32 a, u32 b, u32 c);
void func_020eefe8(u32 a, u32 b, s16 c, u32 d);
void func_020eee24(u32 a, u32 b, u32 c);
s32 func_020fd534(u8 *p, s32 v);
s32 func_020fd508(u8 *p, s32 v);
void func_0209eb40(s32 a, s32 b);
u32 func_020ef42c(u32 a, u32 b);
void func_020ef408(u32 a, u32 b, u32 c);
void func_020e4b14(s32 a, s32 b);
void func_0209edb4(u32 a);
void func_020e4cb8(void);
s32 func_020d9e50(u32 a, u32 b, u32 c, u32 d);
void func_020de528(u32 a, u32 b, u32 c);
u32 func_020ef450(u32 a);
void func_020dda8c(u32 a, u32 b, u32 c, u32 d, void *e);
void func_020de480(u32 a, u32 b);
void func_020de324(u32 a, u32 b, u32 c, u32 d, void *e);
void func_020eb9a8(s32 a, u32 b, u32 c, s32 d, u32 e);

void func_020dcd74(s32 *p) {
    s32 iVar9;
    s32 iVar5, iVar7;
    s32 bVar2;
    s16 *psVar6;
    u16 *puVar8;
    u32 uVar4;
    u8 *pA = (u8 *) p + 0xa4c;
    u8 *pB = (u8 *) p + 0xa90;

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
    if (*(s16 *) (*(u8 **) data_021534f4 + 0x6c) != 1 && *(s16 *) (*(u8 **) data_021534f4 + 0x6c) != 8) {
        bVar2 = 0;
    }
    if (bVar2) {
        func_020e57f0(0);
        return;
    }
    func_020e57f0(1);
    func_020fd568((u8 *) (p + 1));
    if (*(s32 *) (*(u8 **) data_02154940 + 0x36dc) == 1) {
        {
            u32 b1               = data_0214b4a4[1];
            u32 b0               = data_0214b4a4[0];
            *(u16 *) (p + 0x28f) = b0;
            ((Obj *) p)->unk_a3e = b1;
        }
        (((s32 *) p)[0x253]) = 3;
        return;
    }
    if (*(s32 *) (*(u8 **) data_02154940 + 0x3684) == 0) {
        return;
    }
    iVar5                = func_020ee9e0(2, data_0214b4a4[0], data_0214b4a4[1]);
    (((s32 *) p)[0x24c]) = -1;
    (((s32 *) p)[0x24d]) = -1;
    if ((((Unk1 *) data_0214b4a4)->unk_02 & 2) == 0) {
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
        iVar5                = func_020fd534((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        (((s32 *) p)[0x24b]) = iVar5;
        if ((((s32 *) p)[0x24b]) < 0) {
            return;
        }
        iVar5 = func_020fd508((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        {
            Elem *ep = (Elem *) (p + 27) + (((s32 *) p)[0x24b]);
            func_0209eb40(ep->a, ep->b);
        }
        func_020eefe8(2, 0x1d, 0, (s16) ((((s32 *) p)[0x24c]) * 36));
        func_020eee24(2, 0x1d, 1);
        uVar4 = func_020ef42c(2, 0xd);
        func_020ef408(2, iVar5 + 7, uVar4);
        *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
        (((s32 *) p)[0x253])                = 1;
        func_020e57f0(0);
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar5                = func_020fd534((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    (((s32 *) p)[0x24b]) = iVar5;
    if ((((s32 *) p)[0x24b]) < 0) {
        return;
    }
    iVar5 = func_020fd508((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    func_0209edb4(0x18);
    uVar4 = func_020ef42c(2, 0x1b);
    func_020ef408(2, iVar5 + 0x15, uVar4);
    *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
    (((s32 *) p)[0x253])                = 1;
    func_020e57f0(0);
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
        func_020eee24(2, 0x1d, 0);
        func_020e4b14(ep->a, ep->b);
        *(s32 *) (*(u8 **) data_02154940 + 0x3690) = 2;
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar9 = func_020fd508((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    uVar4 = func_020ef42c(2, 0x1c);
    func_020ef408(2, iVar9 + 0x15, uVar4);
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
        psVar6   = (s16 *) func_020d9e50(2, 0, ep->c, 2);
        func_020de528(0, (((s32 *) p)[0x251]), 0xb);
        iVar7 = func_020ef450(2);
        func_020dda8c(0, iVar7, (((s32 *) p)[0x251]), 0xd, psVar6);
        puVar8 = (u16 *) func_020d9e50(2, 0, ep->c, 0);
        func_020de480(0, 6);
        iVar9 = func_020ef450(2);
        func_020de324(0, iVar9, 6, 0xc, puVar8);
        func_020eb9a8(p[0], 2, 0x28, ep->d, 7);
    }
    (((s32 *) p)[0x24f]) = 0;
    (((s32 *) p)[0x253]) = 4;
    func_020e57f0(0);
    return;
C3:
    if (*(s32 *) (*(u8 **) data_02154940 + 0x36e0) != 1) {
        return;
    }
    func_020e4cb8();
    return;
C4:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) + 0x20;
    func_020eefe8(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_020eefe8(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_020eefe8(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) <= 0) {
        return;
    }
    (((s32 *) p)[0x250]) = 0;
    (((s32 *) p)[0x253]) = 5;
    func_020e57f0(1);
    return;
C5:
    if (*(s32 *) (*(u8 **) data_02154940 + 0x36e0) != 1) {
        return;
    }
    func_020e57f0(0);
    (((s32 *) p)[0x253]) = 6;
    return;
C6:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) - 0x20;
    func_020eefe8(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_020eefe8(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_020eefe8(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) < -0xff) {
        (((s32 *) p)[0x250]) = -0xff;
        (((s32 *) p)[0x253]) = 7;
    }
    return;
C7:
    func_020e57f0(1);
    (((s32 *) p)[0x253]) = 0;
    return;
DEF:
}
