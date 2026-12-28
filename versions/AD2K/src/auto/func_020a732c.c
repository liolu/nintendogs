/* compiler: 1.2/base */
/* func_020bd5f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
} Obj;

typedef struct {
    u16 l20[2];
    u32 l1c;
    u32 l18;
} LB;

extern u8 data_0215ca3c[];
extern u8 data_0215ca34[];
extern u8 data_0215ca38[];
extern u8 data_0215ca40[];
extern u8 data_0215ca68[];
extern u8 data_02131a20[];
extern u8 data_0215ca60[];
extern u8 data_02143b78[];

extern void func_0208eb98(u8 *p);
extern void func_0208eae4(u8 *p, u32 a);
extern void func_0208eab4(u32 a, u32 b, u32 c);
extern u32 func_0208c2ac(u8 *p);
extern void func_0208ea3c(u8 *p, u32 a);
extern u32 func_0208c1e4(u8 *p);
extern void func_0208ea14(u8 *p, u32 a);
extern void func_020a86f4(u8 *p, u32 a, u32 b);
extern void func_020a79d8(u8 *p, u32 a, u32 b);
extern void func_020f5ca8(u8 *p, u32 a);
extern u32 func_020a8ab4(void);
extern void func_0208da4c(u8 *p, u32 a);
extern void func_0203ec5c(u8 *p);
extern void func_020bdd14(u8 *p);
extern void func_020ed7e8(u8 *p);
extern void func_020bd3a4(void);
extern void func_020ea310(void);
extern void func_ov004_021718a4(u8 *p);
extern void func_ov004_021716bc(u8 *p);
extern void func_ov004_02171674(s32 a);
extern void func_ov004_02171648(s32 a);
extern void func_ov004_021714e0(void);
extern void func_ov004_021715ec(void);
extern s32 func_ov004_0217193c(void);
extern void func_ov004_021716a0(u8 *p);
extern void func_ov005_02167bc0(u8 *p);
extern u32 func_ov006_02167648(u8 *p);
extern void func_ov006_0216827c(u8 *p);
extern void func_ov006_021675ec(u8 *p);
extern s32 func_ov005_02167dc4(void);
extern void func_ov003_02167b94(u8 *p);
extern void func_020ea300(s32 a);
extern void func_0208e9e8(u16 *q);
extern s32 *func_0208669c(u8 *p);
extern u8 *func_0208e950(s32 *p, u16 *q);
extern u32 func_0208fe98(u8 *p);
extern void func_020bd2a0(u32 a);
extern u32 func_0208fe80(u8 *p, u32 a);
extern void func_02086600(s32 *p);
extern void func_0203eb84(void);
extern void func_0203ebd0(s32 *p);
extern void func_020a85c0(s32 *p);
extern void func_0208fb80(void);
extern u32 func_0208fe68(u8 *p, u32 a);
extern void func_0203d510(u8 *p, u32 a);
extern void func_020a8328(s32 *p, u32 a);
extern s32 func_020f62c8(void);
extern void func_020f5094(u8 *p);
extern void func_0203eac8(u8 *p);
extern void func_020bdcb8(u8 *p);
extern void func_020ed7b4(u8 *p);
extern u8 *func_0208f7cc(u8 *p);
extern void func_0208ff04(u8 *a, u8 *b);
extern void func_0203d3ec(u8 *p, u32 a);

u8 *func_020a732c(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_0208eb98(p);
    func_0208eae4(p, 4);
    func_0208eab4(0, 0, 10);
    if (*(u16 *) *(u8 **) data_0215ca3c == 8) {
        func_0208eab4(1, 10, 2);
        func_0208eab4(2, 13, 50);
        func_0208eab4(3, 63, 1);
    } else {
        func_0208eab4(1, 10, 20);
        func_0208eab4(2, 30, 20);
        func_0208eab4(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_0208c2ac(p));
    func_0208ea3c(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_0208c1e4(p));
    func_0208ea14(p, (s32) iVar3);
    func_020a86f4(p, *(u16 *) (*(u8 **) data_0215ca3c + 4), *(s16 *) *(u8 **) data_0215ca34);
    func_020a79d8(p, *(u16 *) (*(u8 **) data_0215ca38 + 6), *(s16 *) *(u8 **) data_0215ca34);
    if (*(u16 *) (*(u8 **) data_0215ca38 + 6) == 24) {
        if (*(u16 *) *(u8 **) data_0215ca3c == 12) {
            func_020f5ca8(p, **(u32 **) data_0215ca40);
        } else {
            func_020f5ca8(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_020a8ab4());
    func_0208da4c(p, (s32) iVar3);
    func_0203ec5c(p);
    func_020bdd14(p);
    func_020ed7e8(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_0215ca3c;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov004_021718a4(p);
        func_ov004_021716bc(p);
        func_ov004_02171674(*(s16 *) (*(u8 **) data_0215ca68 + 2));
        func_ov004_02171648(-1);
        if (*(s16 *) *(u8 **) data_0215ca68 != 0) {
            func_ov004_021715ec();
        } else {
            func_ov004_021714e0();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov004_021718a4(p);
        func_ov004_021716bc(p);
        func_ov004_02171674(*(s16 *) (*(u8 **) data_0215ca68 + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_0215ca3c + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov004_02171648(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov004_021714e0();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_0215ca3c == 8) {
        func_ov005_02167bc0(p);
    }
    if (*(u16 *) *(u8 **) data_0215ca3c == 3) {
        uVar4                                    = func_ov006_02167648(p);
        *(u32 *) (*(u8 **) data_0215ca34 + 0x14) = uVar4;
        func_ov006_0216827c(p);
    }
    func_020ea300(*(s16 *) (data_02131a20 + (u32) * (u16 *) (*(u8 **) data_0215ca38 + 6) * 28 + 26));
    func_0208e9e8(lb.l20);
    lb.l1c    = (u32) func_020bd3a4;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020ea310;
    piVar5    = func_0208669c(p);
    puVar6    = func_0208e950(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_0215ca3c & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_0208fe98(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_0215ca3c);
    uVar10 = *(u16 *) (u8 *) puVar9;
    switch (uVar10) {
        case 0:
        case 5:
        case 6:
        case 10:
        case 11:
        case 15:
            goto L4f4;
        case 1:
            goto L3d4;
        case 2:
            goto L450;
        case 3:
            goto L45c;
        case 4:
            goto L488;
        case 7:
        case 9:
            goto L494;
        case 8:
            goto L4ac;
        case 12:
            goto L4a0;
        case 13:
            goto L4dc;
        case 14:
            goto L4d0;
        case 16:
            goto L4b8;
        case 17:
            goto L4c4;
        case 0x8003:
            goto L3e0;
        case 0x8005:
            goto L4e8;
        case 0xc000:
            goto L3c8;
        case 0xc002:
            goto L3ec;
        default:
            goto L4f4;
    }
L3c8:
    func_020bd2a0(5);
    goto L4fc;
L3d4:
    func_020bd2a0(7);
    goto L4fc;
L3e0:
    func_020bd2a0(8);
    goto L4fc;
L3ec: {
    u32 uv = puVar9->unk_04;
    switch (uv) {
        case 1:
            goto L40c;
        case 2:
            goto L418;
        case 3:
            goto L424;
    }
    goto L4fc;
}
L40c:
    func_020bd2a0(6);
    goto L4fc;
L418:
    func_020bd2a0(9);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_0215ca38 + 6) == 18) {
        func_020bd2a0(13);
    } else {
        func_020bd2a0(12);
    }
    goto L4fc;
L450:
    func_020bd2a0(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_0215ca34 == 0) {
        func_020bd2a0(11);
    } else {
        func_020bd2a0(10);
    }
    goto L4fc;
L488:
    func_020bd2a0(14);
    goto L4fc;
L494:
    func_020bd2a0(15);
    goto L4fc;
L4a0:
    func_020bd2a0(16);
    goto L4fc;
L4ac:
    func_020bd2a0(17);
    goto L4fc;
L4b8:
    func_020bd2a0(18);
    goto L4fc;
L4c4:
    func_020bd2a0(3);
    goto L4fc;
L4d0:
    func_020bd2a0(2);
    goto L4fc;
L4dc:
    func_020bd2a0(1);
    goto L4fc;
L4e8:
    func_020bd2a0(4);
    goto L4fc;
L4f4:
    func_020bd2a0(0);
L4fc:
    uVar4                                   = func_0208fe80(puVar6, 0);
    *(u32 *) (*(u8 **) data_0215ca60 + 0xc) = uVar4;
    func_02086600(piVar5);
    func_0203eb84();
    piVar5 = func_0208669c(p);
    func_0203ebd0(piVar5);
    func_02086600(piVar5);
    piVar5 = func_0208669c(p);
    func_020a85c0(piVar5);
    func_02086600(piVar5);
    func_0208fb80();
    iVar3 = (Obj *) ((s32) func_0208fe68(puVar6, 0));
    func_0203d510(p, (s32) iVar3);
    piVar5 = func_0208669c(p);
    func_020a8328(piVar5, (s32) iVar3);
    func_02086600(piVar5);
    bVar2 = func_020f62c8();
    if (bVar2 != 0) {
        func_020f5094(puVar6);
    }
    func_0203eac8(puVar6);
    func_020bdcb8(puVar6);
    func_020ed7b4(puVar6);
    if (*(s32 *) data_02143b78 == 22) {
        iVar3 = (Obj *) func_ov004_0217193c();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_021716a0(puVar6);
    }
    puVar7 = func_0208f7cc(p);
    func_0208ff04(puVar6, puVar7);
    func_0203d3ec(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_0215ca34 + 0x14) != 0) {
        func_ov006_021675ec(puVar6);
    }
    if (*(s32 *) data_02143b78 == 23) {
        iVar3 = (Obj *) func_ov005_02167dc4();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov003_02167b94(puVar6);
    }
    return puVar6;
}
