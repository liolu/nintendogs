/* compiler: 1.2/base */
/* func_020ab6e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x72];
    u8 unk_72;
    u8 unk_73[0x5];
    u16 unk_78;
} Obj;

extern u8 *data_02153708;
extern u8 *data_02153720;
extern u8 *data_02153700;
extern u32 data_02153724;
extern u8 *data_02153734;
extern u32 data_0213bb30;

extern u8 *func_02003844(s32 *a, s32 b);
extern void func_020c4f28(u8 *p, s32 a);
extern void func_020c4ea8(u8 *p, u32 a);
extern s32 func_02106344(void);
extern void func_02006638(u8 *p);
extern u8 *func_020cac40(s32 a);
extern s32 func_020c8f5c(void);
extern void func_02097788(u8 *p);
extern void func_ov005_021605ac(s32 a);
extern s32 func_0208f8f4(void);
extern void func_020afd78(void);
extern u8 *func_020b54bc(s32 a, s32 b);
extern void func_020aea70(s32 a, s32 b);
extern void func_020aebb4(void);
extern void func_020aeb44(void);
extern void func_020afc00(void);
extern void func_020aeb10(void);
extern void func_020aeb78(void);
extern s32 func_020c9550(void);
extern s32 func_0209f504(void);
extern void func_020424ec(s32 a);
extern void func_02092b94(u8 *p);
extern void func_020cd3d0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0200668c(s32 a, u32 b);
extern void func_020942b0(void);
extern void func_020954c8(void);
extern void func_020950c0(void);
extern void func_02094fbc(void);
extern void func_0209548c(void);
extern void func_02094fa0(void);
extern void func_02094f54(void);
extern void func_02094fb4(void);
extern void func_02096484(void);

u8 *func_0209357c(s32 *param_1) {
    s32 j;
    u8 *pr;
    s32 k;
    s32 r0v;
    u8 *q;
    u32 zv;
    u8 *self;
    u32 bv2;
    s32 v;
    s32 i;

    self = func_02003844(param_1, 0x144);
    func_020c4f28(self, 0xff);
    func_020c4ea8(self, (u32) func_020942b0);
    (*(u32 *) ((u8 *) self + (0x1c)) = (func_02106344()));
    (*(u32 *) ((u8 *) self + (0x20)) = (0));
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (2));
    (*(u16 *) ((u8 *) self + (40)) = (0));
    (*(u16 *) ((u8 *) self + (42)) = (0));
    (*(u16 *) ((u8 *) self + (44)) = (0));
    (*(u16 *) ((u8 *) self + (46)) = (0));
    (*(u16 *) ((u8 *) self + (48)) = (0));
    (*(u32 *) ((u8 *) self + (0x34)) = (-1));
    (*(u16 *) ((u8 *) self + (58)) = (0));
    (*(u16 *) ((u8 *) self + (56)) = (0));
    (*(u32 *) ((u8 *) self + (0x3c)) = (-1));
    (*(u16 *) ((u8 *) self + (66)) = (0));
    (*(u16 *) ((u8 *) self + (64)) = (0));
    (*(u16 *) ((u8 *) self + (68)) = (0));
    (*(u16 *) ((u8 *) self + (70)) = (0));
    (*(u32 *) ((u8 *) self + (0x48)) = ((u32) func_020954c8));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_020950c0));
    (*(u32 *) ((u8 *) self + (0x50)) = (0));
    (*(u16 *) ((u8 *) self + (84)) = (0));
    (*(u16 *) ((u8 *) self + (86)) = (0));
    (*(s16 *) ((u8 *) self + (88)) = (-2));
    (*(u16 *) ((u8 *) self + (90)) = (0));
    (*(u16 *) ((u8 *) self + (92)) = (0));
    (*(u16 *) ((u8 *) self + (94)) = (0));
    (*(u32 *) ((u8 *) self + (0x60)) = (0));
    (*(u16 *) ((u8 *) self + (100)) = (0));
    (*(u16 *) ((u8 *) self + (102)) = (0));
    (*(s16 *) ((u8 *) self + (104)) = (-1));
    (*(u16 *) ((u8 *) self + (106)) = (0));
    (*(u32 *) ((u8 *) self + (0x70)) = (1));
    (*(s16 *) ((u8 *) self + (108)) = (-1));
    (*(u16 *) ((u8 *) self + (116)) = (0));
    (*(u16 *) ((u8 *) self + (118)) = (0));
    (*(u16 *) ((u8 *) self + (120)) = (0));
    (*(u16 *) ((u8 *) self + (122)) = (0));
    (*(s16 *) ((u8 *) self + (124)) = (-1));
    (*(s16 *) ((u8 *) self + (126)) = (-1));
    (*(u16 *) ((u8 *) self + (128)) = (0));
    func_02006638(self + 130);
    (*(u16 *) ((u8 *) self + (180)) = (0));
    (*(s16 *) ((u8 *) self + (182)) = (-1));
    (*(u16 *) ((u8 *) self + (184)) = (0));
    (*(u32 *) ((u8 *) self + (0xbc)) = (0));
    zv = 0;
    i  = 0;
    do {
        q = self + i * 4;
        (*(u16 *) ((u8 *) q + (134)) = (zv));
        (*(u16 *) ((u8 *) q + (136)) = (zv));
        i = (s16) (i + 1);
    } while (i < 3);
    (*(u32 *) ((u8 *) self + (0x94)) = (zv));
    (*(u32 *) ((u8 *) self + (0x98)) = (zv));
    (*(u16 *) ((u8 *) self + (196)) = (zv));
    (*(u32 *) ((u8 *) self + (0x9c)) = (zv));
    (*(u32 *) ((u8 *) self + (0xa0)) = (zv));
    (*(u32 *) ((u8 *) self + (0xa4)) = (zv));
    (*(u32 *) ((u8 *) self + (0xa8)) = (zv));
    (*(u32 *) ((u8 *) self + (0xac)) = (zv));
    (*(u32 *) ((u8 *) self + (0xb0)) = (zv));
    j  = 0;
    pr = self;
    do {
        (*(s16 *) ((u8 *) (self + j * 2) + (198)) = (-1));
        (*(u32 *) ((u8 *) pr + (0xd0)) = (0));
        (*(u32 *) ((u8 *) pr + (0xd4)) = (0));
        (*(u32 *) ((u8 *) pr + (0xd8)) = (0));
        pr = pr + 12;
        j  = (s16) (j + 1);
    } while (j < 3);
    (*(s16 *) ((u8 *) self + (204)) = (-1));
    (*(u32 *) ((u8 *) self + (0xf4)) = (0));
    (*(u32 *) ((u8 *) self + (0xf8)) = (0));
    (*(u32 *) ((u8 *) self + (0xfc)) = (0));
    (*(u16 *) ((u8 *) self + (256)) = (0));
    (*(u16 *) ((u8 *) self + (258)) = (0));
    (*(s16 *) ((u8 *) self + (260)) = (-1));
    (*(s16 *) ((u8 *) self + (262)) = (-1));
    (*(u16 *) ((u8 *) self + (264)) = (0));
    (*(u16 *) ((u8 *) self + (266)) = (3));
    (*(u16 *) ((u8 *) self + (268)) = (0));
    (*(s16 *) ((u8 *) self + (270)) = (-1));
    (*(s16 *) ((u8 *) self + (272)) = (-1));
    (*(s16 *) ((u8 *) self + (274)) = (-1));
    (*(s16 *) ((u8 *) self + (276)) = (-1));
    (*(u16 *) ((u8 *) self + (278)) = (0));
    (*(s16 *) ((u8 *) self + (280)) = (-1));
    (*(u16 *) ((u8 *) self + (282)) = (0));
    (*(s16 *) ((u8 *) self + (284)) = (-1));
    (*(s16 *) ((u8 *) self + (286)) = (-1));
    q   = func_020cac40(0);
    bv2 = ((Obj *) q)->unk_72;
    r0v = func_020c8f5c();
    if (r0v < 1 && bv2 >= 3 && bv2 <= 4) {
        (*(u16 *) ((u8 *) self + (0x120)) = (0x708));
        (*(u16 *) ((u8 *) self + (0x122)) = (0x2a30));
    } else {
        (*(s16 *) ((u8 *) self + (0x120)) = (-1));
        (*(s16 *) ((u8 *) self + (0x122)) = (-1));
    }
    (*(u16 *) ((u8 *) self + (0x124)) = (0));
    (*(u16 *) ((u8 *) self + (0x128)) = (0xffff));
    (*(u16 *) ((u8 *) self + (0x12a)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (-1));
    (*(u32 *) ((u8 *) self + (0x130)) = (-1));
    (*(u32 *) ((u8 *) self + (0x134)) = (-1));
    (*(u16 *) ((u8 *) self + (0x138)) = (0));
    (*(u32 *) ((u8 *) self + (0x13c)) = (0));
    (*(u32 *) ((u8 *) self + (0x140)) = (0));

    /* dispatch on the halfword at the pointer in data_0215a04c */
    q = data_02153708;
    v = *(u16 *) q;
    switch (v) {
        case 0:
            goto L31c;
        case 1:
            goto L9a4;
        case 2:
            goto L994;
        case 3:
            goto L9d4;
        case 4:
            goto La44;
        case 5:
            goto Lc78;
        case 6:
            goto Lb10;
        case 7:
            goto Laa4;
        case 8:
            goto Lb20;
        case 9:
            goto Lbe0;
        case 10:
            goto L7d4;
        case 11:
            goto L728;
        case 12:
            goto L958;
        case 13:
            goto Lc4c;
        case 14:
            goto Lc5c;
        case 15:
            goto L97c;
        case 16:
            goto Lb7c;
        case 17:
            goto L874;
        case 18:
            goto L824;
        case 0x8003:
            goto La80;
        case 0x8005:
            goto Lc6c;
        case 0xc000:
            goto Lc000;
        case 0xc002:
            goto Lc002;
    }
    goto Lc78;

L31c:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 8));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 2));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fbc));
    if (data_0213bb30 == 0) {
        goto L368;
    }
    (*(u16 *) ((u8 *) self + (38)) = (1));
    func_020afd78();
    goto L55c;

L368:
    k = (*(s16 *) ((u8 *) data_02153708 + (12)));
    switch (k) {
        case 0:
            goto L4d0;
        case 1:
            goto L4d0;
        case 2:
            goto L4d0;
        case 3:
            goto L510;
        case 4:
            goto L3dc;
        case 5:
            goto L3dc;
        case 6:
            goto L510;
        case 7:
            goto L490;
        case 8:
            goto L42c;
        case 9:
            goto L42c;
        case 10:
            goto L450;
        case 11:
            goto L450;
        case 12:
            goto L3b0;
        default:
            goto L550;
    }

L3b0:
    r0v = (s32) func_020b54bc(0, (*(s16 *) ((u8 *) data_02153708 + (24))));
    (*(u16 *) ((u8 *) self + (38)) = (5));
    func_020aea70((*(s16 *) ((u8 *) r0v + (4))), (*(s16 *) ((u8 *) data_02153708 + (24))));
    goto L55c;

L3dc:
    if (func_0208f8f4() < 0) {
        goto L3f8;
    }
    (*(u16 *) ((u8 *) self + (38)) = (2));
    func_020aebb4();
    goto L55c;
L3f8:
    r0v = (s32) func_020b54bc(0, (*(s16 *) ((u8 *) data_02153708 + (24))));
    (*(u16 *) ((u8 *) self + (38)) = (5));
    func_020aea70((*(s16 *) ((u8 *) r0v + (4))), (*(s16 *) ((u8 *) data_02153708 + (24))));
    goto L55c;

L42c:
    (*(u16 *) ((u8 *) self + (38)) = (7));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) | 0x8000);
    func_020aeb44();
    func_020afc00();
    goto L55c;

L450:
    if ((*(s16 *) ((u8 *) data_02153708 + (18))) != 0) {
        goto L45c;
    }
    goto L46c;
L45c:
    (*(u16 *) ((u8 *) self + (38)) = (2));
    func_020aebb4();
    goto L55c;
L46c:
    (*(u16 *) ((u8 *) self + (38)) = (7));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) | 0x8000);
    func_020aeb44();
    func_020afc00();
    goto L55c;

L490:
    if (func_020c9550() != 0) {
        goto L49c;
    }
    goto L4ac;
L49c:
    (*(u16 *) ((u8 *) self + (38)) = (2));
    func_020aebb4();
    goto L55c;
L4ac:
    (*(u16 *) ((u8 *) self + (38)) = (7));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) | 0x8000);
    func_020aeb44();
    func_020afc00();
    goto L55c;

L4d0:
    if (func_0208f8f4() < 0) {
        goto L4ec;
    }
    (*(u16 *) ((u8 *) self + (38)) = (2));
    func_020aebb4();
    goto L55c;
L4ec:
    (*(u16 *) ((u8 *) self + (38)) = (8));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) | 0x8000);
    func_020aeb10();
    func_020afc00();
    goto L55c;

L510:
    if (func_0208f8f4() < 0) {
        goto L52c;
    }
    (*(u16 *) ((u8 *) self + (38)) = (2));
    func_020aebb4();
    goto L55c;
L52c:
    (*(u16 *) ((u8 *) self + (38)) = (4));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) | 0x8000);
    func_020aeb78();
    func_020afc00();
    goto L55c;

L550:
    (*(u16 *) ((u8 *) self + (38)) = (2));
    func_020aebb4();

L55c:
    k = (*(s16 *) ((u8 *) data_02153708 + (12))) + 1;
    switch (k) {
        case 0:
            goto L6f4;
        case 1:
            goto L5c4;
        case 2:
            goto L5c4;
        case 3:
            goto L5c4;
        case 4:
            goto L598;
        case 5:
            goto L5f0;
        case 6:
            goto L5f0;
        case 7:
            goto L6b4;
        default:
            goto Lc78;
    }

L598:
    if (func_0208f8f4() < 0) {
        goto Lc78;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xd51));
    goto Lc78;

L5c4:
    if (func_0208f8f4() < 0) {
        goto Lc78;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xc82));
    goto Lc78;

L5f0:
    if (func_0208f8f4() < 0) {
        goto Lc78;
    }
    if ((*(s16 *) ((u8 *) data_02153708 + (20))) < 0x2329) {
        goto L634;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xdb6));
    goto Lc78;
L634:
    if ((*(s16 *) ((u8 *) data_02153708 + (20))) < 0x1771) {
        goto L660;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xdb7));
    goto Lc78;
L660:
    if ((*(s16 *) ((u8 *) data_02153708 + (20))) < 0xbb9) {
        goto L68c;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xdb8));
    goto Lc78;
L68c:
    if ((*(s16 *) ((u8 *) data_02153708 + (20))) < 1) {
        goto Lc78;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xdb9));
    goto Lc78;

L6b4:
    if (func_0208f8f4() < 0) {
        goto Lc78;
    }
    if ((*(s16 *) ((u8 *) data_02153708 + (22))) != 1) {
        goto Lc78;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xd21));
    goto Lc78;

L6f4:
    if (data_02153724 == 0) {
        goto Lc78;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xc84));
    data_02153724 = 0;
    goto Lc78;

L728:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 8));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 2));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fbc));
    (*(u16 *) ((u8 *) self + (38)) = (2));
    (*(u32 *) ((u8 *) self + (0x130)) = (-2));
    if (func_0209f504() != 0) {
        goto L790;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xcf8));
    goto L7a8;
L790:
    func_020424ec((s8) (*(s16 *) ((u8 *) data_02153708 + (28))));
L7a8: {
    u8 *t = (u8 *) (*(u32 *) ((u8 *) data_02153700 + (0x38)));
    r0v   = t ? (*(u32 *) ((u8 *) t + (4))) : 0;
}
    if (r0v != 0) {
        (*(u16 *) ((u8 *) self + (0x100 + 56)) = (1));
    }
    goto Lc78;

L7d4:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 8));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 2));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fbc));
    (*(u32 *) ((u8 *) self + (0x134)) = (-2));
    (*(u16 *) ((u8 *) self + (38)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xd4f));
    goto Lc78;

L824:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 8));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 2));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fbc));
    (*(u16 *) ((u8 *) self + (38)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xc8a));
    goto Lc78;

L874:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 8));
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 2));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fb4));
    (*(u16 *) ((u8 *) self + (38)) = (18));
    k = (*(s16 *) ((u8 *) data_02153708 + (26)));
    if (k == 2) {
        goto L8c4;
    }
    if (k != 3) {
        goto Lc78;
    }
    goto L92c;
L8c4:
    (*(u16 *) ((u8 *) self + (0x100 + 24)) = (3));
    (*(u16 *) ((u8 *) self + (0x100 + 28)) = ((*(s16 *) ((u8 *) data_02153708 + (14)))));
    q = func_020cac40((*(s16 *) ((u8 *) self + (0x100 + 28))));
    if (((Obj *) q)->unk_78 == 0) {
        goto L90c;
    }
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xc45));
    goto Lc78;
L90c:
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (3120));
    goto Lc78;
L92c:
    (*(u16 *) ((u8 *) self + (0x100 + 24)) = (16));
    (*(u16 *) ((u8 *) self + (0x100 + 28)) = ((*(s16 *) ((u8 *) data_02153708 + (14)))));
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (2));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (0));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0xc4e));
    goto Lc78;

L958:
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fb4));
    (*(u16 *) ((u8 *) self + (38)) = (44));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) & ~0x8000);
    goto Lc78;

L97c:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u16 *) ((u8 *) self + (38)) = (2));
    goto Lc78;

L994:
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (33));
    goto Lc78;

L9a4:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 16));
    (*(u16 *) ((u8 *) self + (36)) = (2));
    func_02097788(self);
    (*(u32 *) ((u8 *) self + (0x48)) = ((u32) func_0209548c));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fa0));
    goto Lc78;

L9d4:
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u32 *) ((u8 *) self + (0x48)) = ((u32) func_0209548c));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) & ~0x8000);
    if ((*(s16 *) ((u8 *) data_02153700 + (0))) != 0) {
        goto L9fc;
    }
    (*(u16 *) ((u8 *) self + (38)) = (28));
    (*(u32 *) ((u8 *) self + (0x134)) = (-2));
    func_ov005_021605ac(1);
    (*(u16 *) ((u8 *) self + (0x100 + 40)) = (6));
    (*(u16 *) ((u8 *) self + (0x100 + 42)) = (1));
    (*(u32 *) ((u8 *) self + (0x12c)) = (0x1edc));
    goto Lc78;
L9fc:
    (*(u16 *) ((u8 *) self + (38)) = (27));
    goto Lc78;

La44:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 2));
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (30));
    (*(u32 *) ((u8 *) self + (0x48)) = ((u32) func_0209548c));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094f54));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) & ~0x8000);
    goto Lc78;
Lc000:
    (*(u16 *) ((u8 *) self + (38)) = (45));
    goto Lc78;
Lc002:
    (*(u16 *) ((u8 *) self + (38)) = (45));
    goto Lc78;

La80:
    (*(u16 *) ((u8 *) self + (36)) = (2));
    (*(u16 *) ((u8 *) self + (38)) = (45));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) & ~0x8000);
    goto Lc78;

Laa4:
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (34));
    k = 0;
    if ((*(u32 *) ((u8 *) data_02153700 + (0x38))) != 0) {
        if ((*(s16 *) ((u8 *) ((*(u32 *) ((u8 *) data_02153700 + (0x38)))) + (8))) != -1) {
            k = 1;
        }
    }
    if (k == 0) {
        goto Lc78;
    }
    (*(u16 *) ((u8 *) self + (124)) = (113));
    if ((*(s16 *) ((u8 *) self + (124))) == -1) {
        goto Lc78;
    }
    if ((*(s16 *) ((u8 *) self + (118))) == 0) {
        (*(u16 *) ((u8 *) self + (118)) = (1));
        goto Lc78;
    }
    func_02092b94(self);
    goto Lc78;

Lb10:
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (35));
    goto Lc78;

Lb20:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (38));
    (*(u16 *) ((u8 *) self + (124)) = (110));
    if ((*(s16 *) ((u8 *) self + (124))) == -1) {
        goto Lb68;
    }
    if ((*(s16 *) ((u8 *) self + (118))) == 0) {
        (*(u16 *) ((u8 *) self + (118)) = (1));
        goto Lb68;
    }
    func_02092b94(self);
Lb68:
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) & ~0x8000);
    goto Lc78;

Lb7c:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 1));
    (*(u16 *) ((u8 *) self + (36)) = (2));
    (*(u16 *) ((u8 *) self + (38)) = (39));
    (*(u16 *) ((u8 *) self + (124)) = ((*(s16 *) ((u8 *) data_02153708 + (16)))));
    if ((*(s16 *) ((u8 *) self + (124))) == -1) {
        goto Lbcc;
    }
    if ((*(s16 *) ((u8 *) self + (118))) == 0) {
        (*(u16 *) ((u8 *) self + (118)) = (1));
        goto Lbcc;
    }
    func_02092b94(self);
Lbcc:
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) & ~0x8000);
    goto Lc78;

Lbe0:
    (*(u32 *) ((u8 *) self + (0x20)) = ((*(u32 *) ((u8 *) self + (0x20))) | 8));
    (*(u32 *) ((u8 *) self + (0x4c)) = ((u32) func_02094fb4));
    (*(u16 *) ((u8 *) self + (36)) = (0));
    if ((*(s16 *) ((u8 *) data_02153734 + (0))) != 0) {
        (*(u16 *) ((u8 *) self + (38)) = (40));
        func_020cd3d0(7, 0x1f41, 0, 0, 1);
        goto Lc78;
    }
    (*(u16 *) ((u8 *) self + (38)) = (42));
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) & ~0x8000);
    goto Lc78;

Lc4c:
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (45));
    goto Lc78;

Lc5c:
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (45));
    goto Lc78;

Lc6c:
    (*(u16 *) ((u8 *) self + (36)) = (0));
    (*(u16 *) ((u8 *) self + (38)) = (45));
    goto Lc78;

Lc78:
    data_02153720 = self;
    func_0200668c(9, (u32) func_02096484);
    return self;
}
