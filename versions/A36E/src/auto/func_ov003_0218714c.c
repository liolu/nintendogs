/* compiler: 1.2/base */
/* func_ov003_0218b1dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov003_021966d0[];

typedef struct {
    u8 unk_00[0x5c];
    u32 unk_5c;
    u8 unk_60[0x8];
    u32 unk_68;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x7];
    s8 unk_93;
    u8 unk_94[0x5c];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x1e];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x2];
    u16 unk_122;
    u8 unk_124[0xa];
    u16 unk_12e;
    u8 unk_130[0x174];
    s32 unk_2a4;
    u8 unk_2a8[0x1e0];
    s32 unk_488;
    u8 unk_48c[0x55c];
    u8 *unk_9e8;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

extern u8 *data_021538d8;
extern u8 *data_0214b900;
extern u8 data_0214ecd8[];
extern s8 data_0213904d[];
extern u8 *data_021538c0;

extern s32 func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_020a82fc(u8 *a, void *b);
extern void func_ov003_02187fc0(u8 *p, s32 v);
extern void func_ov003_02187b78(u8 *p, s32 v);
extern void func_0203e4ac(u8 *p, s32 a, s32 b);
extern s32 func_02022e04(u8 *p, s32 a);
extern s32 func_020234f8(u8 *p, s32 a, s32 b);
extern void func_0203de68(u8 *p, s32 a);
extern void func_02028ea8(u8 *p, s32 a, s32 b);
extern s32 func_02022ddc(u8 *p, s32 a, s32 b);
extern s32 func_0202c4ec(u8 *p, s32 a);
extern s32 func_0203606c(u8 *p);
extern s32 func_0202a504(u8 *p);
extern void func_ov003_0218a2d0(u8 *p, s32 a);
extern s32 func_02021ff0(s32 a);
extern void func_02029360(u8 *p, s32 a);
extern s32 func_020298a4(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02022bac(u8 *p);
extern void func_02035ef8(u8 *p);

typedef struct {
    u16 w[5];
} T5;

void func_ov003_0218714c(u8 *p1, s32 p2, s32 p3, u32 p4, u32 p5) {
    u32 loc[6];
    T5 aus;
    s32 uVar7;
    s32 iVar2;
    s32 bVar1;
    u16 uVar6;
    u32 l0;
    u32 l1;
    u32 l2;
    u32 l3;
    u32 l4;
    u32 l5;
    s32 flag;

    uVar7 = 7;
    if (p2 == 1) {
        goto L74;
    }
    if (p2 == 7) {
        goto L7c;
    }
    if (p2 == 8) {
        goto L7c;
    }
    if (((Obj *) p1)->unk_f0 == 4) {
        *(T3 *) (p1 + 0x3b4) = *(T3 *) (((Unk1 *) data_021538d8)->unk_1c + 0x30);
        goto L130;
    }
    func_020a82fc(data_0214b900, p1 + 0x3b4);
    goto L130;
L74:
    uVar7 = 3;
    goto L130;
L7c:
    flag                 = (p2 == 8);
    l0                   = *(vu32 *) (data_0214ecd8 + 0x4c);
    l1                   = *(vu32 *) (data_0214ecd8 + 0x58);
    l2                   = *(u32 *) (data_0214ecd8 + 0x64);
    l3                   = *(u32 *) (data_0214ecd8 + 0x50);
    l4                   = ((Unk2 *) data_0214ecd8)->unk_5c;
    l5                   = ((Unk2 *) data_0214ecd8)->unk_68;
    loc[0]               = l0;
    loc[1]               = l1;
    loc[2]               = l2;
    loc[3]               = l3;
    loc[4]               = l4;
    loc[5]               = l5;
    *(T3 *) (p1 + 0x3b4) = *(T3 *) (((Unk1 *) data_021538d8)->unk_1c + 0x30);
    iVar2                = flag ? -0x5000 : 0x5000;
    func_01ff832c(iVar2, &loc[0], p1 + 0x3b4, p1 + 0x3b4);
    func_01ff832c(0x1000, &loc[3], p1 + 0x3b4, p1 + 0x3b4);
    if (((Obj *) p1)->unk_93 != 0) {
        ((Obj *) p1)->unk_12e = flag ? 0x6000 : -0x6000;
    }
L130:
    func_ov003_02187fc0(p1, 0);
    ((Obj *) p1)->unk_11c = 1;
    ((Obj *) p1)->unk_11e = 0;
    func_ov003_02187b78(p1, p2);
    if (((Obj *) p1)->unk_f0 == 4) {
        func_0203e4ac(p1, 3, ((s32) data_0213904d[*(u16 *) ((Obj *) p1)->unk_9e8 * 100] + 8) << 16 >> 16);
        func_0203e4ac(p1, 2, 0);
    }
    ((Obj *) p1)->unk_488 = ((Obj *) p1)->unk_488 + 1;
    bVar1                 = func_02022e04(p1, 1);
    if (bVar1) {
        if (*(u16 *) data_021538c0 != 17) {
            iVar2 = func_020234f8(p1, (u16) (((Obj *) p1)->unk_f0 - 12), p1[0xa5]);
            func_0203de68(p1, iVar2);
            func_02028ea8(p1, 14, (u8) (p2 + 1));
        } else {
            iVar2 = func_020234f8(p1, (u16) (((Obj *) p1)->unk_f0 - 12), p1[0xa5]);
            func_0203de68(p1, iVar2);
            func_02028ea8(p1, 14, 1);
        }
    }
    iVar2 = func_02022ddc(p1, p3, p4);
    if (iVar2 == 0 && func_0202c4ec(p1, p2) != 0) {
        return;
    }
    if (!func_0203606c(p1) || func_0202a504(p1) != 0) {
        func_ov003_0218a2d0(p1, p2);
        return;
    }
    if (func_02021ff0((s8) p1[0x88]) != 0) {
        func_02029360(p1, p2);
        return;
    }
    if (((Obj *) p1)->unk_2a4 <= 0 && func_020298a4(p1, p2, p5, uVar7) != 0) {
        return;
    }
    if (p1[0xa3] != 0 && func_02022ddc(p1, p3, p4) != 0) {
        ((Obj *) p1)->unk_122 = ((Obj *) p1)->unk_122 + 1;
        iVar2                 = func_02022bac(p1);
        if (((Obj *) p1)->unk_fc <= iVar2) {
            return;
        }
        if (*(u16 *) data_021538c0 == 17) {
            return;
        }
        func_ov003_0218a2d0(p1, p2);
        return;
    }
    if (*(u16 *) data_021538c0 == 17) {
        return;
    }
    aus   = *(T5 *) data_ov003_021966d0;
    uVar6 = aus.w[(s8) p1[0x8e]];
    switch ((s8) p1[0x8b]) {
        case 5:
            uVar6 += 0x78;
            break;
        case 4:
            uVar6 -= 0x3c;
            break;
        case 1:
        case 2:
            uVar6 -= 0x78;
            break;
        case 0:
        case 3:
            break;
    }
    if (*(u16 *) data_021538c0 == 10) {
        uVar6 -= 0x78;
    }
    if (((Obj *) p1)->unk_fc <= uVar6) {
        return;
    }
    if (((Obj *) p1)->unk_8b != 1) {
        func_02035ef8(p1);
    }
    func_ov003_0218a2d0(p1, p2);
}
