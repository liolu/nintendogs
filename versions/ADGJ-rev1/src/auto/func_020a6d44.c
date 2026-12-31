/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020dbae0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0x88a];
    u16 unk_88a;
} Obj;

extern u8 data_02154c70[];
extern u8 data_02153740[];
extern u8 data_0214b024[];

typedef struct {
    s16 a;
    s16 b;
    u16 unk_04;
    u16 c;
    s32 d;
    u8 rest[20];
} Elem;

void func_020af728(u32 a);
void func_02100294(u8 *p);
u32 func_020b86c0(u32 a, u32 b, u32 c);
void func_020b8ce8(u32 a, u32 b, s16 c, u32 d);
void func_020b8b0c(u32 a, u32 b, u32 c);
s32 func_02100260(u8 *p, s32 v);
s32 func_02100234(u8 *p, s32 v);
void func_020f0548(s32 a, s32 b);
u32 func_020b9144(u32 a, u32 b);
void func_020b9120(u32 a, u32 b, u32 c);
void func_020aea4c(s32 a, s32 b);
void func_020f07bc(u32 a);
void func_020aebf0(void);
s32 func_020a3dfc(u32 a, u32 b, u32 c, u32 d);
void func_020a8500(u32 a, u32 b, u32 c);
u32 func_020b9168(u32 a);
void func_020a7a64(u32 a, u32 b, u32 c, u32 d, void *e);
void func_020a8458(u32 a, u32 b);
void func_020a82fc(u32 a, u32 b, u32 c, u32 d, void *e);
void func_020b567c(s32 a, u32 b, u32 c, s32 d, u32 e);

void func_020a6d44(s32 *p) {
    s32 iVar9;
    s32 iVar5, iVar7;
    s32 bVar2;
    s16 *psVar6;
    u16 *puVar8;
    u32 uVar4;
    u8 *pA = (u8 *) p + 0x898;
    u8 *pB = (u8 *) p + 0x8dc;

    switch ((((s32 *) p)[0x1db])) {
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
    if (*(s16 *) (*(u8 **) data_02154c70 + 0x6c) != 1 && *(s16 *) (*(u8 **) data_02154c70 + 0x6c) != 8) {
        bVar2 = 0;
    }
    if (bVar2) {
        func_020af728(0);
        return;
    }
    func_020af728(1);
    func_02100294((u8 *) (p + 1));
    if (*(s32 *) (*(u8 **) data_02153740 + 0x3528) == 1) {
        {
            u32 b1               = data_0214b024[1];
            u32 b0               = data_0214b024[0];
            *(u16 *) (p + 0x222) = b0;
            ((Obj *) p)->unk_88a = b1;
        }
        (((s32 *) p)[0x1db]) = 3;
        return;
    }
    if (*(s32 *) (*(u8 **) data_02153740 + 0x34d0) == 0) {
        return;
    }
    iVar5                = func_020b86c0(2, data_0214b024[0], data_0214b024[1]);
    (((s32 *) p)[0x1d4]) = -1;
    (((s32 *) p)[0x1d5]) = -1;
    if ((((Unk1 *) data_0214b024)->unk_02 & 2) == 0) {
        return;
    }
    switch (iVar5) {
        case 3:
            (((s32 *) p)[0x1d4]) = 0;
            break;
        case 4:
            (((s32 *) p)[0x1d4]) = 1;
            break;
        case 5:
            (((s32 *) p)[0x1d4]) = 2;
            break;
        case 6:
            (((s32 *) p)[0x1d4]) = 3;
            break;
        case 7:
            (((s32 *) p)[0x1d5]) = 0;
            break;
        case 8:
            (((s32 *) p)[0x1d5]) = 1;
            break;
        case 9:
            (((s32 *) p)[0x1d5]) = 2;
            break;
        case 10:
            (((s32 *) p)[0x1d5]) = 3;
            break;
    }
    if ((((s32 *) p)[0x1d4]) >= 0) {
        iVar5                = func_02100260((u8 *) (p + 1), (((s32 *) p)[0x1d4]));
        (((s32 *) p)[0x1d3]) = iVar5;
        if ((((s32 *) p)[0x1d3]) < 0) {
            return;
        }
        iVar5 = func_02100234((u8 *) (p + 1), (((s32 *) p)[0x1d4]));
        {
            Elem *ep = (Elem *) (p + 27) + (((s32 *) p)[0x1d3]);
            func_020f0548(ep->a, ep->b);
        }
        func_020b8ce8(2, 0x1d, 0, (s16) ((((s32 *) p)[0x1d4]) * 36));
        func_020b8b0c(2, 0x1d, 1);
        uVar4 = func_020b9144(2, 0xd);
        func_020b9120(2, iVar5 + 7, uVar4);
        *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
        (((s32 *) p)[0x1db])                = 1;
        func_020af728(0);
        return;
    }
    if ((((s32 *) p)[0x1d5]) < 0) {
        return;
    }
    iVar5                = func_02100260((u8 *) (p + 1), (((s32 *) p)[0x1d5]));
    (((s32 *) p)[0x1d3]) = iVar5;
    if ((((s32 *) p)[0x1d3]) < 0) {
        return;
    }
    iVar5 = func_02100234((u8 *) (p + 1), (((s32 *) p)[0x1d5]));
    func_020f07bc(0x18);
    uVar4 = func_020b9144(2, 0x1b);
    func_020b9120(2, iVar5 + 0x15, uVar4);
    *(s16 *) (pB + *(s32 *) pA * 2 + 4) = (s16) (((s32 *) p)[0x13]);
    (((s32 *) p)[0x1db])                = 1;
    func_020af728(0);
    return;
C1:
    (((s32 *) p)[0x1d7]) = (((s32 *) p)[0x1d7]) + 1;
    if ((((s32 *) p)[0x1d7]) <= 10) {
        return;
    }
    if ((((s32 *) p)[0x1d4]) >= 0) {
        Elem *ep;
        iVar9                = (((s32 *) p)[0x1d3]);
        ep                   = (Elem *) (p + 27) + iVar9;
        (((s32 *) p)[0x1d7]) = 0;
        (((s32 *) p)[0x1db]) = -1;
        func_020b8b0c(2, 0x1d, 0);
        func_020aea4c(ep->a, ep->b);
        *(s32 *) (*(u8 **) data_02153740 + 0x34dc) = 2;
        return;
    }
    if ((((s32 *) p)[0x1d5]) < 0) {
        return;
    }
    iVar9 = func_02100234((u8 *) (p + 1), (((s32 *) p)[0x1d5]));
    uVar4 = func_020b9144(2, 0x1c);
    func_020b9120(2, iVar9 + 0x15, uVar4);
    (((s32 *) p)[0x1d7]) = 0;
    (((s32 *) p)[0x1db]) = 2;
    return;
C2:
    (((s32 *) p)[0x1d7]) = (((s32 *) p)[0x1d7]) + 1;
    if ((((s32 *) p)[0x1d7]) <= 10) {
        return;
    }
    {
        Elem *ep = (Elem *) (p + 27) + (((s32 *) p)[0x1d3]);
        psVar6   = (s16 *) func_020a3dfc(2, 0, ep->c, 2);
        func_020a8500(0, (((s32 *) p)[0x1d9]), 0xb);
        iVar7 = func_020b9168(2);
        func_020a7a64(0, iVar7, (((s32 *) p)[0x1d9]), 0xd, psVar6);
        puVar8 = (u16 *) func_020a3dfc(2, 0, ep->c, 0);
        func_020a8458(0, 6);
        iVar9 = func_020b9168(2);
        func_020a82fc(0, iVar9, 6, 0xc, puVar8);
        func_020b567c(p[0], 2, 0x28, ep->d, 7);
    }
    (((s32 *) p)[0x1d7]) = 0;
    (((s32 *) p)[0x1db]) = 4;
    func_020af728(0);
    return;
C3:
    if (*(s32 *) (*(u8 **) data_02153740 + 0x352c) != 1) {
        return;
    }
    func_020aebf0();
    return;
C4:
    (((s32 *) p)[0x1d8]) = (((s32 *) p)[0x1d8]) + 0x20;
    func_020b8ce8(2, 6, (s16) (((s32 *) p)[0x1d8]), 0);
    func_020b8ce8(2, 0x27, (s16) (((s32 *) p)[0x1d8]), 0);
    func_020b8ce8(2, 0x28, (s16) (((s32 *) p)[0x1d8]), 0);
    if ((((s32 *) p)[0x1d8]) <= 0) {
        return;
    }
    (((s32 *) p)[0x1d8]) = 0;
    (((s32 *) p)[0x1db]) = 5;
    func_020af728(1);
    return;
C5:
    if (*(s32 *) (*(u8 **) data_02153740 + 0x352c) != 1) {
        return;
    }
    func_020af728(0);
    (((s32 *) p)[0x1db]) = 6;
    return;
C6:
    (((s32 *) p)[0x1d8]) = (((s32 *) p)[0x1d8]) - 0x20;
    func_020b8ce8(2, 6, (s16) (((s32 *) p)[0x1d8]), 0);
    func_020b8ce8(2, 0x27, (s16) (((s32 *) p)[0x1d8]), 0);
    func_020b8ce8(2, 0x28, (s16) (((s32 *) p)[0x1d8]), 0);
    if ((((s32 *) p)[0x1d8]) < -0xff) {
        (((s32 *) p)[0x1d8]) = -0xff;
        (((s32 *) p)[0x1db]) = 7;
    }
    return;
C7:
    func_020af728(1);
    (((s32 *) p)[0x1db]) = 0;
    return;
DEF:
}
