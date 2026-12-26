/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020ffb10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x1c1a];
    u16 unk_1c1a;
} Obj;

extern u8 data_02159e64[];
extern u8 data_02159e70[];
extern u8 data_0214d624[];

typedef struct {
    s16 a;
    s16 b;
    u16 unk_04;
    u16 c;
    s32 d;
    u8 rest[20];
} Elem;

void func_020e23fc(u32 a);
void func_0209fea8(u8 *p);
u32 func_020eb5a4(u32 a, u32 b, u32 c);
void func_020ebbdc(u32 a, u32 b, s16 c, u32 d);
void func_020eb9fc(u32 a, u32 b, u32 c);
s32 func_0209fe74(u8 *p, s32 v);
s32 func_0209fe48(u8 *p, s32 v);
void func_0208fd18(s32 a, s32 b);
u32 func_020ec050(u32 a, u32 b);
void func_020ec028(u32 a, u32 b, u32 c);
void func_020e16ec(s32 a, s32 b);
void func_0208ff8c(u32 a);
void func_020e18a0(void);
s32 func_020d640c(u32 a, u32 b, u32 c, u32 d);
void func_020dab90(u32 a, u32 b, u32 c);
u32 func_020ec078(u32 a);
void func_020da0f4(u32 a, u32 b, u32 c, u32 d, void *e);
void func_020daae8(u32 a, u32 b);
void func_020da98c(u32 a, u32 b, u32 c, u32 d, void *e);
void func_020e8544(s32 a, u32 b, u32 c, s32 d, u32 e);

void func_020d93c8(s32 *p) {
    s32 iVar9;
    s32 iVar5, iVar7;
    s32 bVar2;
    s16 *psVar6;
    u16 *puVar8;
    u32 uVar4;
    u8 *pA = (u8 *) p + 0x1c28;
    u8 *pB = (u8 *) p + 0x1c6c;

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
    if (*(s16 *) (*(u8 **) data_02159e64 + 0x6c) != 1 && *(s16 *) (*(u8 **) data_02159e64 + 0x6c) != 8) {
        bVar2 = 0;
    }
    if (bVar2) {
        func_020e23fc(0);
        return;
    }
    func_020e23fc(1);
    func_0209fea8((u8 *) (p + 1));
    if (*(s32 *) (*(u8 **) data_02159e70 + 0x48b8) == 1) {
        {
            u32 b1                       = data_0214d624[1];
            u32 b0                       = data_0214d624[0];
            *(u16 *) (p + 0x706)         = b0;
            ((Obj *) p)->unk_1c1a = b1;
        }
        (((s32 *) p)[0x253]) = 3;
        return;
    }
    if (*(s32 *) (*(u8 **) data_02159e70 + 0x4860) == 0) {
        return;
    }
    iVar5                = func_020eb5a4(2, data_0214d624[0], data_0214d624[1]);
    (((s32 *) p)[0x24c]) = -1;
    (((s32 *) p)[0x24d]) = -1;
    if ((((Unk1 *) data_0214d624)->unk_02 & 2) == 0) {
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
        iVar5                = func_0209fe74((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        (((s32 *) p)[0x24b]) = iVar5;
        if ((((s32 *) p)[0x24b]) < 0) {
            return;
        }
        iVar5 = func_0209fe48((u8 *) (p + 1), (((s32 *) p)[0x24c]));
        {
            Elem *ep = (Elem *) (p + 27) + (((s32 *) p)[0x24b]);
            func_0208fd18(ep->a, ep->b);
        }
        func_020ebbdc(2, 0x1d, 0, (s16) ((((s32 *) p)[0x24c]) * 36));
        func_020eb9fc(2, 0x1d, 1);
        uVar4 = func_020ec050(2, 0xd);
        func_020ec028(2, iVar5 + 7, uVar4);
        *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
        (((s32 *) p)[0x253])                = 1;
        func_020e23fc(0);
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar5                = func_0209fe74((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    (((s32 *) p)[0x24b]) = iVar5;
    if ((((s32 *) p)[0x24b]) < 0) {
        return;
    }
    iVar5 = func_0209fe48((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    func_0208ff8c(0x18);
    uVar4 = func_020ec050(2, 0x1b);
    func_020ec028(2, iVar5 + 0x15, uVar4);
    *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
    (((s32 *) p)[0x253])                = 1;
    func_020e23fc(0);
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
        func_020eb9fc(2, 0x1d, 0);
        func_020e16ec(ep->a, ep->b);
        *(s32 *) (*(u8 **) data_02159e70 + 0x486c) = 2;
        return;
    }
    if ((((s32 *) p)[0x24d]) < 0) {
        return;
    }
    iVar9 = func_0209fe48((u8 *) (p + 1), (((s32 *) p)[0x24d]));
    uVar4 = func_020ec050(2, 0x1c);
    func_020ec028(2, iVar9 + 0x15, uVar4);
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
        psVar6   = (s16 *) func_020d640c(2, 0, ep->c, 2);
        func_020dab90(0, (((s32 *) p)[0x251]), 0xb);
        iVar7 = func_020ec078(2);
        func_020da0f4(0, iVar7, (((s32 *) p)[0x251]), 0xd, psVar6);
        puVar8 = (u16 *) func_020d640c(2, 0, ep->c, 0);
        func_020daae8(0, 6);
        iVar9 = func_020ec078(2);
        func_020da98c(0, iVar9, 6, 0xc, puVar8);
        func_020e8544(p[0], 2, 0x28, ep->d, 7);
    }
    (((s32 *) p)[0x24f]) = 0;
    (((s32 *) p)[0x253]) = 4;
    func_020e23fc(0);
    return;
C3:
    if (*(s32 *) (*(u8 **) data_02159e70 + 0x48bc) != 1) {
        return;
    }
    func_020e18a0();
    return;
C4:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) + 0x20;
    func_020ebbdc(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_020ebbdc(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_020ebbdc(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) <= 0) {
        return;
    }
    (((s32 *) p)[0x250]) = 0;
    (((s32 *) p)[0x253]) = 5;
    func_020e23fc(1);
    return;
C5:
    if (*(s32 *) (*(u8 **) data_02159e70 + 0x48bc) != 1) {
        return;
    }
    func_020e23fc(0);
    (((s32 *) p)[0x253]) = 6;
    return;
C6:
    (((s32 *) p)[0x250]) = (((s32 *) p)[0x250]) - 0x20;
    func_020ebbdc(2, 6, (s16) (((s32 *) p)[0x250]), 0);
    func_020ebbdc(2, 0x27, (s16) (((s32 *) p)[0x250]), 0);
    func_020ebbdc(2, 0x28, (s16) (((s32 *) p)[0x250]), 0);
    if ((((s32 *) p)[0x250]) < -0xff) {
        (((s32 *) p)[0x250]) = -0xff;
        (((s32 *) p)[0x253]) = 7;
    }
    return;
C7:
    func_020e23fc(1);
    (((s32 *) p)[0x253]) = 0;
    return;
DEF:
}
