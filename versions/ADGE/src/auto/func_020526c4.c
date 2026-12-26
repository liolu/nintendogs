/* compiler: 1.2/base */
/* func_020529e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x3f8];
    s32 unk_484;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x5e];
    s16 unk_ea;
} Obj;

extern u8 *data_0214da84;
extern s32 func_02027700(u8 *p, s32 a);
extern s32 func_02036258(u8 *p);
extern u32 func_0204469c(void);
extern s32 func_0202fa5c(u8 *p);
extern void func_02035fcc(s32 a, s32 b);
extern void func_0202706c(s32 a, s32 b);
extern void func_0203e5e8(u8 *p, s32 a);
extern void func_02035fd8(u8 *p);
extern s32 func_02027884(u8 *p, s32 a);

s32 func_020526c4(Unk1 *param_1, Obj *param_2) {
    s32 k;
    s32 r;
    s32 t;
    u32 u3;
    u32 cnt;
    u32 bit;
    u32 q3;
    u32 x;
    u32 y;
    s32 tt;

    k = param_2->unk_ea;
    if (k == 0x28c) {
        goto Lz0;
    }
    if (k == 0x28d) {
        goto L28c;
    }
    if (k == 0x28e) {
        goto L530;
    }
    r = func_02027700((u8 *) param_1, (s32) (u8 *) param_2);
    if (r == -1) {
        goto L24c;
    }
    if (r == 0) {
        goto L230;
    }
    if (r != 1) {
        goto L72c;
    }
    cnt                    = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = cnt;
    q3                     = (u16) ((((u32) (u16) cnt) * 3u) >> 16);
    switch (q3) {
        case 0:
            goto La4;
        case 1:
            goto L100;
        case 2:
            goto L16c;
    }
    goto L72c;

La4:
    t  = func_02036258((u8 *) param_1);
    u3 = func_0204469c();
    if ((u3 & 8) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    if (t == 0) {
        return 0;
    }
    func_0203e5e8((u8 *) param_1, 0x28f);
    return 1;

L100:
    t  = func_02036258((u8 *) param_1);
    u3 = func_0204469c();
    if ((u3 & 0x10) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    if (t == 0) {
        return 0;
    }
    t                          = func_02027884((u8 *) param_1, t);
    param_1->unk_484 = t;
    func_0203e5e8((u8 *) param_1, 0x295);
    return 1;

L16c:
    t  = func_02036258((u8 *) param_1);
    u3 = func_0204469c();
    if ((u3 & 0x20) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    if (t == 0) {
        return 0;
    }
    cnt                    = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = cnt;
    bit                    = (u16) (((u32) cnt << 16) >> 31);
    switch (bit) {
        case 0:
            goto L1e8;
        case 1:
            goto L204;
    }
    goto Lret0;

L1e8:
    func_0203e5e8((u8 *) param_1, 0x2cd);
    return 1;

L204:
    func_0203e5e8((u8 *) param_1, 0x2ce);
    return 1;

Lret0:
    return 0;

L230:
    func_02035fd8((u8 *) param_1);
    return func_0202fa5c((u8 *) param_1);

L24c:
    tt = param_1->unk_88;
    func_02035fcc((s32) (u8 *) param_2, (s16) tt);
    func_0202706c((s32) (u8 *) param_2, 0x11);
    return 1;

Lz0:
    return 0;

L28c:
    r = func_02027700((u8 *) param_1, (s32) (u8 *) param_2);
    if (r == -1) {
        goto L40c;
    }
    if (r == 0) {
        goto L40c;
    }
    if (r != 1) {
        goto L72c;
    }
    cnt                    = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = cnt;
    bit                    = (u16) (((u32) cnt << 16) >> 31);
    switch (bit) {
        case 0:
            goto L2e8;
        case 1:
            goto L354;
    }
    goto L72c;

L2e8:
    t  = func_02036258((u8 *) param_1);
    u3 = func_0204469c();
    if ((u3 & 0x10) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    if (t == 0) {
        return 0;
    }
    t                          = func_02027884((u8 *) param_1, t);
    param_1->unk_484 = t;
    func_0203e5e8((u8 *) param_1, 0x295);
    return 1;

L354:
    u3 = func_0204469c();
    if ((u3 & 0x80) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    x = (u8) (s8) (param_1->unk_8b - 4);
    if (x <= 1) {
        goto R3ac;
    }
    y = (u8) (s8) (param_2->unk_8b - 4);
    if (y > 1) {
        goto DR3ac;
    }
R3ac:
    return 0;
DR3ac:
    tt = param_2->unk_88;
    func_02035fcc((s32) (u8 *) param_1, (s16) tt);
    func_0203e5e8((u8 *) param_1, 0x26e);
    tt = param_1->unk_88;
    func_02035fcc((s32) (u8 *) param_2, (s16) tt);
    func_0202706c((s32) (u8 *) param_2, 0x17);
    return 1;

L40c:
    cnt                    = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = cnt;
    bit                    = (u16) (((u32) cnt << 16) >> 31);
    switch (bit) {
        case 0:
            goto L448;
        case 1:
            goto L478;
    }
    goto L72c;

L448:
    tt = param_1->unk_88;
    func_02035fcc((s32) (u8 *) param_2, (s16) tt);
    func_0202706c((s32) (u8 *) param_2, 0xf);
    return 1;

L478:
    u3 = func_0204469c();
    if ((u3 & 0x80) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    x = (u8) (s8) (param_1->unk_8b - 4);
    if (x <= 1) {
        goto R4d0;
    }
    y = (u8) (s8) (param_2->unk_8b - 4);
    if (y > 1) {
        goto DR4d0;
    }
R4d0:
    return 0;
DR4d0:
    tt = param_2->unk_88;
    func_02035fcc((s32) (u8 *) param_1, (s16) tt);
    func_0203e5e8((u8 *) param_1, 0x272);
    tt = param_1->unk_88;
    func_02035fcc((s32) (u8 *) param_2, (s16) tt);
    func_0202706c((s32) (u8 *) param_2, 0x15);
    return 1;

L530:
    r = func_02027700((u8 *) param_1, (s32) (u8 *) param_2);
    if (r == -1) {
        goto L608;
    }
    if (r == 0) {
        goto L608;
    }
    if (r != 1) {
        goto L72c;
    }
    u3 = func_0204469c();
    if ((u3 & 0x100) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    x = (u8) (s8) (param_1->unk_8b - 4);
    if (x <= 1) {
        goto R5a8;
    }
    y = (u8) (s8) (param_2->unk_8b - 4);
    if (y > 1) {
        goto DR5a8;
    }
R5a8:
    return 0;
DR5a8:
    tt = param_2->unk_88;
    func_02035fcc((s32) (u8 *) param_1, (s16) tt);
    func_0203e5e8((u8 *) param_1, 0x26f);
    tt = param_1->unk_88;
    func_02035fcc((s32) (u8 *) param_2, (s16) tt);
    func_0202706c((s32) (u8 *) param_2, 0x18);
    return 1;

L608:
    cnt                    = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = cnt;
    bit                    = (u16) (((u32) cnt << 16) >> 31);
    switch (bit) {
        case 0:
            goto L644;
        case 1:
            goto L674;
    }
    goto L72c;

L644:
    tt = param_1->unk_88;
    func_02035fcc((s32) (u8 *) param_2, (s16) tt);
    func_0202706c((s32) (u8 *) param_2, 0x11);
    return 1;

L674:
    u3 = func_0204469c();
    if ((u3 & 0x100) == 0) {
        return func_0202fa5c((u8 *) param_1);
    }
    x = (u8) (s8) (param_1->unk_8b - 4);
    if (x <= 1) {
        goto R6cc;
    }
    y = (u8) (s8) (param_2->unk_8b - 4);
    if (y > 1) {
        goto DR6cc;
    }
R6cc:
    return 0;
DR6cc:
    tt = param_2->unk_88;
    func_02035fcc((s32) (u8 *) param_1, (s16) tt);
    func_0203e5e8((u8 *) param_1, 0x273);
    tt = param_1->unk_88;
    func_02035fcc((s32) (u8 *) param_2, (s16) tt);
    func_0202706c((s32) (u8 *) param_2, 0x16);
    return 1;

L72c:
    return 0;
}
