/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218b1dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov002_02195170[];

typedef struct {
    u8 pad_0[0x5c];
    u32 unk_5c;
    u8 pad_60[0x8];
    u32 unk_68;
} Unk2;

typedef struct {
    u8 pad_0[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x87];
    s8 unk_93;
    u8 pad_94[0x10];
    s8 unk_a4;
    u8 pad_a5[0x4b];
    s16 unk_f0;
    u8 pad_f2[0x16];
    u16 unk_108;
    u8 pad_10a[0x20];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x2];
    u16 unk_130;
    u8 pad_132[0x172];
    s32 unk_2a4;
    u8 pad_2a8[0x204];
    s32 unk_4ac;
    u8 pad_4b0[0x534];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

extern u8 *data_021554c8;
extern u8 *data_0214a670;
extern u8 data_021520d0[];
extern s8 data_02138589[];
extern u8 *data_021554b0;

extern s32 func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_020cdd24(u8 *a, void *b);
extern void func_ov002_02186c30(u8 *p, s32 v);
extern void func_ov002_021867e8(u8 *p, s32 v);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_0202c748(u8 *p, s32 a);
extern s32 func_0202ce3c(u8 *p, s32 a, s32 b);
extern void func_020475b8(u8 *p, s32 a);
extern void func_020327f8(u8 *p, s32 a, s32 b);
extern s32 func_0202c720(u8 *p, s32 a, s32 b);
extern s32 func_02035e38(u8 *p, s32 a);
extern s32 func_0203f90c(u8 *p);
extern s32 func_02033e44(u8 *p);
extern void func_ov002_02188f40(u8 *p, s32 a);
extern s32 func_0202b998(s32 a);
extern void func_0203920c(u8 *p, s32 a);
extern s32 func_020331e4(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_0202c4f0(u8 *p);
extern void func_0203f798(u8 *p);

typedef struct {
    u16 w[5];
} T5;

void func_ov002_02185dc0(u8 *p1, s32 p2, s32 p3, u32 p4, u32 p5) {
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
        *(T3 *) (p1 + 0x3d8) = *(T3 *) (((Unk1 *) data_021554c8)->unk_1c + 0x30);
        goto L130;
    }
    func_020cdd24(data_0214a670, p1 + 0x3d8);
    goto L130;
L74:
    uVar7 = 3;
    goto L130;
L7c:
    flag                 = (p2 == 8);
    l0                   = *(vu32 *) (data_021520d0 + 0x4c);
    l1                   = *(vu32 *) (data_021520d0 + 0x58);
    l2                   = *(u32 *) (data_021520d0 + 0x64);
    l3                   = *(u32 *) (data_021520d0 + 0x50);
    l4                   = ((Unk2 *) data_021520d0)->unk_5c;
    l5                   = ((Unk2 *) data_021520d0)->unk_68;
    loc[0]               = l0;
    loc[1]               = l1;
    loc[2]               = l2;
    loc[3]               = l3;
    loc[4]               = l4;
    loc[5]               = l5;
    *(T3 *) (p1 + 0x3d8) = *(T3 *) (((Unk1 *) data_021554c8)->unk_1c + 0x30);
    iVar2                = flag ? -0x5000 : 0x5000;
    func_01ff832c(iVar2, &loc[0], p1 + 0x3d8, p1 + 0x3d8);
    func_01ff832c(0x1000, &loc[3], p1 + 0x3d8, p1 + 0x3d8);
    ((Obj *) p1)->unk_108 = flag ? 0x6000 : -0x6000;
L130:
    func_ov002_02186c30(p1, 0);
    ((Obj *) p1)->unk_12a = 1;
    ((Obj *) p1)->unk_12c = 0;
    func_ov002_021867e8(p1, p2);
    if (((Obj *) p1)->unk_f0 == 4) {
        func_02047bf8(p1, 3, ((s32) data_02138589[*(u16 *) ((Obj *) p1)->unk_9e4 * 100] + 8) << 16 >> 16);
        func_02047bf8(p1, 2, 0);
    }
    ((Obj *) p1)->unk_4ac = ((Obj *) p1)->unk_4ac + 1;
    bVar1                 = func_0202c748(p1, 1);
    if (bVar1) {
        if (*(u16 *) data_021554b0 != 17) {
            iVar2 = func_0202ce3c(p1, (u16) (((Obj *) p1)->unk_f0 - 12), p1[0xc4]);
            func_020475b8(p1, iVar2);
            func_020327f8(p1, 14, (u8) (p2 + 1));
        } else {
            iVar2 = func_0202ce3c(p1, (u16) (((Obj *) p1)->unk_f0 - 12), p1[0xc4]);
            func_020475b8(p1, iVar2);
            func_020327f8(p1, 14, 1);
        }
    }
    iVar2 = func_0202c720(p1, p3, p4);
    if (iVar2 == 0 && func_02035e38(p1, p2) != 0) {
        return;
    }
    if (!func_0203f90c(p1) || func_02033e44(p1) != 0) {
        func_ov002_02188f40(p1, p2);
        return;
    }
    if (func_0202b998((s8) p1[0x88]) != 0) {
        func_0203920c(p1, p2);
        return;
    }
    if (((Obj *) p1)->unk_2a4 <= 0 && func_020331e4(p1, p2, p5, uVar7) != 0) {
        return;
    }
    if (p1[0xc5] != 0 && func_0202c720(p1, p3, p4) != 0) {
        ((Obj *) p1)->unk_130 = ((Obj *) p1)->unk_130 + 1;
        iVar2                 = func_0202c4f0(p1);
        if ((*(u16 *) ((u8 *) (p1) + 0x10a)) <= iVar2) {
            return;
        }
        if (*(u16 *) data_021554b0 == 17) {
            return;
        }
        func_ov002_02188f40(p1, p2);
        return;
    }
    if (*(u16 *) data_021554b0 == 17) {
        return;
    }
    aus   = *(T5 *) data_ov002_02195170;
    uVar6 = aus.w[(s8) p1[0xa7]];
    switch ((s8) p1[0xa4]) {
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
    if (*(u16 *) data_021554b0 == 10) {
        uVar6 -= 0x78;
    }
    if ((*(u16 *) ((u8 *) (p1) + 0x10a)) <= uVar6) {
        return;
    }
    if (((Obj *) p1)->unk_a4 != 1) {
        func_0203f798(p1);
    }
    func_ov002_02188f40(p1, p2);
}
