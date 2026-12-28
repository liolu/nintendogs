/* compiler: 1.2/base */
/* func_020a6138 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_02159e9c[];
extern u8 data_02159e94[];
extern u8 data_02159e98[];
extern u8 data_02159ea0[];
extern u8 data_02159ec8[];
extern u8 data_02130fcc[];
extern u8 data_02159ec0[];
extern u8 data_02143c78[];

extern void func_020c9304(u8 *p);
extern void func_020c9250(u8 *p, u32 a);
extern void func_020c9220(u32 a, u32 b, u32 c);
extern u32 func_020c6df0(u8 *p);
extern void func_020c91a8(u8 *p, u32 a);
extern u32 func_020c6d78(u8 *p);
extern void func_020c9180(u8 *p, u32 a);
extern void func_020d8a40(u8 *p, u32 a, u32 b);
extern void func_020d7d24(u8 *p, u32 a, u32 b);
extern void func_020ff3b4(u8 *p, u32 a);
extern u32 func_020d8e00(void);
extern void func_020c81b8(u8 *p, u32 a);
extern void func_0204386c(u8 *p);
extern void func_020a6854(u8 *p);
extern void func_020f6f28(u8 *p);
extern void func_020a5ee4(void);
extern void func_020f3a50(void);
extern void func_ov004_0216ca64(u8 *p);
extern void func_ov004_0216c87c(u8 *p);
extern void func_ov004_0216c834(s32 a);
extern void func_ov004_0216c808(s32 a);
extern void func_ov004_0216c6a0(void);
extern void func_ov004_0216c7ac(void);
extern s32 func_ov004_0216cafc(void);
extern void func_ov004_0216c860(u8 *p);
extern void func_ov005_02162d80(u8 *p);
extern u32 func_ov006_02162808(u8 *p);
extern void func_ov006_0216343c(u8 *p);
extern void func_ov006_021627ac(u8 *p);
extern s32 func_ov005_02162f84(void);
extern void func_ov003_02162d54(u8 *p);
extern void func_020f3a40(s32 a);
extern void func_020c9154(u16 *q);
extern s32 *func_02003558(u8 *p);
extern u8 *func_020c90bc(s32 *p, u16 *q);
extern u32 func_020ca604(u8 *p);
extern void func_020a5de0(u32 a);
extern u32 func_020ca5ec(u8 *p, u32 a);
extern void func_020034bc(s32 *p);
extern void func_02043794(void);
extern void func_020437e0(s32 *p);
extern void func_020d890c(s32 *p);
extern void func_020ca2ec(void);
extern u32 func_020ca5d4(u8 *p, u32 a);
extern void func_02042120(u8 *p, u32 a);
extern void func_020d8674(s32 *p, u32 a);
extern s32 func_020ff9d4(void);
extern void func_020fe7a0(u8 *p);
extern void func_020436d8(u8 *p);
extern void func_020a67f8(u8 *p);
extern void func_020f6ef4(u8 *p);
extern u8 *func_020c9f38(u8 *p);
extern void func_020ca670(u8 *a, u8 *b);
extern void func_02041ffc(u8 *p, u32 a);

u8 *func_020d7678(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_020c9304(p);
    func_020c9250(p, 4);
    func_020c9220(0, 0, 10);
    if (*(u16 *) *(u8 **) data_02159e9c == 8) {
        func_020c9220(1, 10, 2);
        func_020c9220(2, 13, 50);
        func_020c9220(3, 63, 1);
    } else {
        func_020c9220(1, 10, 20);
        func_020c9220(2, 30, 20);
        func_020c9220(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_020c6df0(p));
    func_020c91a8(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_020c6d78(p));
    func_020c9180(p, (s32) iVar3);
    func_020d8a40(p, *(u16 *) (*(u8 **) data_02159e9c + 4), *(s16 *) *(u8 **) data_02159e94);
    func_020d7d24(p, *(u16 *) (*(u8 **) data_02159e98 + 6), *(s16 *) *(u8 **) data_02159e94);
    if (*(u16 *) (*(u8 **) data_02159e98 + 6) == 24) {
        if (*(u16 *) *(u8 **) data_02159e9c == 12) {
            func_020ff3b4(p, **(u32 **) data_02159ea0);
        } else {
            func_020ff3b4(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_020d8e00());
    func_020c81b8(p, (s32) iVar3);
    func_0204386c(p);
    func_020a6854(p);
    func_020f6f28(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_02159e9c;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov004_0216ca64(p);
        func_ov004_0216c87c(p);
        func_ov004_0216c834(*(s16 *) (*(u8 **) data_02159ec8 + 2));
        func_ov004_0216c808(-1);
        if (*(s16 *) *(u8 **) data_02159ec8 != 0) {
            func_ov004_0216c7ac();
        } else {
            func_ov004_0216c6a0();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov004_0216ca64(p);
        func_ov004_0216c87c(p);
        func_ov004_0216c834(*(s16 *) (*(u8 **) data_02159ec8 + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_02159e9c + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov004_0216c808(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov004_0216c6a0();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_02159e9c == 8) {
        func_ov005_02162d80(p);
    }
    if (*(u16 *) *(u8 **) data_02159e9c == 3) {
        uVar4                                    = func_ov006_02162808(p);
        *(u32 *) (*(u8 **) data_02159e94 + 0x14) = uVar4;
        func_ov006_0216343c(p);
    }
    func_020f3a40(*(s16 *) (data_02130fcc + (u32) * (u16 *) (*(u8 **) data_02159e98 + 6) * 28 + 26));
    func_020c9154(lb.l20);
    lb.l1c    = (u32) func_020a5ee4;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020f3a50;
    piVar5    = func_02003558(p);
    puVar6    = func_020c90bc(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_02159e9c & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_020ca604(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_02159e9c);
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
    func_020a5de0(5);
    goto L4fc;
L3d4:
    func_020a5de0(7);
    goto L4fc;
L3e0:
    func_020a5de0(8);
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
    func_020a5de0(6);
    goto L4fc;
L418:
    func_020a5de0(9);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_02159e98 + 6) == 18) {
        func_020a5de0(13);
    } else {
        func_020a5de0(12);
    }
    goto L4fc;
L450:
    func_020a5de0(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_02159e94 == 0) {
        func_020a5de0(11);
    } else {
        func_020a5de0(10);
    }
    goto L4fc;
L488:
    func_020a5de0(14);
    goto L4fc;
L494:
    func_020a5de0(15);
    goto L4fc;
L4a0:
    func_020a5de0(16);
    goto L4fc;
L4ac:
    func_020a5de0(17);
    goto L4fc;
L4b8:
    func_020a5de0(18);
    goto L4fc;
L4c4:
    func_020a5de0(3);
    goto L4fc;
L4d0:
    func_020a5de0(2);
    goto L4fc;
L4dc:
    func_020a5de0(1);
    goto L4fc;
L4e8:
    func_020a5de0(4);
    goto L4fc;
L4f4:
    func_020a5de0(0);
L4fc:
    uVar4                                   = func_020ca5ec(puVar6, 0);
    *(u32 *) (*(u8 **) data_02159ec0 + 0xc) = uVar4;
    func_020034bc(piVar5);
    func_02043794();
    piVar5 = func_02003558(p);
    func_020437e0(piVar5);
    func_020034bc(piVar5);
    piVar5 = func_02003558(p);
    func_020d890c(piVar5);
    func_020034bc(piVar5);
    func_020ca2ec();
    iVar3 = (Obj *) ((s32) func_020ca5d4(puVar6, 0));
    func_02042120(p, (s32) iVar3);
    piVar5 = func_02003558(p);
    func_020d8674(piVar5, (s32) iVar3);
    func_020034bc(piVar5);
    bVar2 = func_020ff9d4();
    if (bVar2 != 0) {
        func_020fe7a0(puVar6);
    }
    func_020436d8(puVar6);
    func_020a67f8(puVar6);
    func_020f6ef4(puVar6);
    if (*(s32 *) data_02143c78 == 22) {
        iVar3 = (Obj *) func_ov004_0216cafc();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_0216c860(puVar6);
    }
    puVar7 = func_020c9f38(p);
    func_020ca670(puVar6, puVar7);
    func_02041ffc(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_02159e94 + 0x14) != 0) {
        func_ov006_021627ac(puVar6);
    }
    if (*(s32 *) data_02143c78 == 23) {
        iVar3 = (Obj *) func_ov005_02162f84();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov003_02162d54(puVar6);
    }
    return puVar6;
}
