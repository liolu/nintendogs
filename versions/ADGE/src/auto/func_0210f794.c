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

extern u8 data_0215a04c[];
extern u8 data_0215a044[];
extern u8 data_0215a048[];
extern u8 data_0215a050[];
extern u8 data_0215a078[];
extern u8 data_02130fb4[];
extern u8 data_0215a070[];
extern u8 data_02143c58[];

extern void func_020c9304(u8 *p);
extern void func_020c9250(u8 *p, u32 a);
extern void func_020c9220(u32 a, u32 b, u32 c);
extern u32 func_020c6df0(u8 *p);
extern void func_020c91a8(u8 *p, u32 a);
extern u32 func_020c6d78(u8 *p);
extern void func_020c9180(u8 *p, u32 a);
extern void func_02110b5c(u8 *p, u32 a, u32 b);
extern void func_0210fe40(u8 *p, u32 a, u32 b);
extern void func_021068d0(u8 *p, u32 a);
extern u32 func_02110f1c(void);
extern void func_020c81b8(u8 *p, u32 a);
extern void func_0204386c(u8 *p);
extern void func_020a6854(u8 *p);
extern void func_020fe444(u8 *p);
extern void func_020a5ee4(void);
extern void func_020faf6c(void);
extern void func_ov004_0216ca44(u8 *p);
extern void func_ov004_0216c85c(u8 *p);
extern void func_ov004_0216c814(s32 a);
extern void func_ov004_0216c7e8(s32 a);
extern void func_ov004_0216c680(void);
extern void func_ov004_0216c78c(void);
extern s32 func_ov004_0216cadc(void);
extern void func_ov004_0216c840(u8 *p);
extern void func_ov005_02162d60(u8 *p);
extern u32 func_ov006_021627e8(u8 *p);
extern void func_ov006_0216341c(u8 *p);
extern void func_ov006_0216278c(u8 *p);
extern s32 func_ov005_02162f64(void);
extern void func_ov003_02162d34(u8 *p);
extern void func_020faf5c(s32 a);
extern void func_020c9154(u16 *q);
extern s32 *func_02003558(u8 *p);
extern u8 *func_020c90bc(s32 *p, u16 *q);
extern u32 func_020ca604(u8 *p);
extern void func_020a5de0(u32 a);
extern u32 func_020ca5ec(u8 *p, u32 a);
extern void func_020034bc(s32 *p);
extern void func_02043794(void);
extern void func_020437e0(s32 *p);
extern void func_02110a28(s32 *p);
extern void func_020ca2ec(void);
extern u32 func_020ca5d4(u8 *p, u32 a);
extern void func_02042120(u8 *p, u32 a);
extern void func_02110790(s32 *p, u32 a);
extern s32 func_02106ef0(void);
extern void func_02105cbc(u8 *p);
extern void func_020436d8(u8 *p);
extern void func_020a67f8(u8 *p);
extern void func_020fe410(u8 *p);
extern u8 *func_020c9f38(u8 *p);
extern void func_020ca670(u8 *a, u8 *b);
extern void func_02041ffc(u8 *p, u32 a);

u8 *func_0210f794(u8 *p) {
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
    if (*(u16 *) *(u8 **) data_0215a04c == 8) {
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
    func_02110b5c(p, *(u16 *) (*(u8 **) data_0215a04c + 4), *(s16 *) *(u8 **) data_0215a044);
    func_0210fe40(p, *(u16 *) (*(u8 **) data_0215a048 + 6), *(s16 *) *(u8 **) data_0215a044);
    if (*(u16 *) (*(u8 **) data_0215a048 + 6) == 24) {
        if (*(u16 *) *(u8 **) data_0215a04c == 12) {
            func_021068d0(p, **(u32 **) data_0215a050);
        } else {
            func_021068d0(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_02110f1c());
    func_020c81b8(p, (s32) iVar3);
    func_0204386c(p);
    func_020a6854(p);
    func_020fe444(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_0215a04c;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov004_0216ca44(p);
        func_ov004_0216c85c(p);
        func_ov004_0216c814(*(s16 *) (*(u8 **) data_0215a078 + 2));
        func_ov004_0216c7e8(-1);
        if (*(s16 *) *(u8 **) data_0215a078 != 0) {
            func_ov004_0216c78c();
        } else {
            func_ov004_0216c680();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov004_0216ca44(p);
        func_ov004_0216c85c(p);
        func_ov004_0216c814(*(s16 *) (*(u8 **) data_0215a078 + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_0215a04c + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov004_0216c7e8(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov004_0216c680();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_0215a04c == 8) {
        func_ov005_02162d60(p);
    }
    if (*(u16 *) *(u8 **) data_0215a04c == 3) {
        uVar4                                    = func_ov006_021627e8(p);
        *(u32 *) (*(u8 **) data_0215a044 + 0x14) = uVar4;
        func_ov006_0216341c(p);
    }
    func_020faf5c(*(s16 *) (data_02130fb4 + (u32) * (u16 *) (*(u8 **) data_0215a048 + 6) * 28 + 26));
    func_020c9154(lb.l20);
    lb.l1c    = (u32) func_020a5ee4;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020faf6c;
    piVar5    = func_02003558(p);
    puVar6    = func_020c90bc(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_0215a04c & 0x4000) != 0) {
        iVar3                   = (Obj *) ((s32) func_020ca604(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_0215a04c);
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
    if (*(u16 *) (*(u8 **) data_0215a048 + 6) == 18) {
        func_020a5de0(13);
    } else {
        func_020a5de0(12);
    }
    goto L4fc;
L450:
    func_020a5de0(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_0215a044 == 0) {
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
    *(u32 *) (*(u8 **) data_0215a070 + 0xc) = uVar4;
    func_020034bc(piVar5);
    func_02043794();
    piVar5 = func_02003558(p);
    func_020437e0(piVar5);
    func_020034bc(piVar5);
    piVar5 = func_02003558(p);
    func_02110a28(piVar5);
    func_020034bc(piVar5);
    func_020ca2ec();
    iVar3 = (Obj *) ((s32) func_020ca5d4(puVar6, 0));
    func_02042120(p, (s32) iVar3);
    piVar5 = func_02003558(p);
    func_02110790(piVar5, (s32) iVar3);
    func_020034bc(piVar5);
    bVar2 = func_02106ef0();
    if (bVar2 != 0) {
        func_02105cbc(puVar6);
    }
    func_020436d8(puVar6);
    func_020a67f8(puVar6);
    func_020fe410(puVar6);
    if (*(s32 *) data_02143c58 == 22) {
        iVar3 = (Obj *) func_ov004_0216cadc();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_0216c840(puVar6);
    }
    puVar7 = func_020c9f38(p);
    func_020ca670(puVar6, puVar7);
    func_02041ffc(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_0215a044 + 0x14) != 0) {
        func_ov006_0216278c(puVar6);
    }
    if (*(s32 *) data_02143c58 == 23) {
        iVar3 = (Obj *) func_ov005_02162f64();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov003_02162d34(puVar6);
    }
    return puVar6;
}
