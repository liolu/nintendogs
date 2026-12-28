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

extern u8 data_02153708[];
extern u8 data_02153700[];
extern u8 data_02153704[];
extern u8 data_0215370c[];
extern u8 data_02153734[];
extern u8 data_0212d58c[];
extern u8 data_0215372c[];
extern u8 data_021440d4[];

extern void func_020c3d00(u8 *p);
extern void func_020c3c4c(u8 *p, u32 a);
extern void func_020c3c1c(u32 a, u32 b, u32 c);
extern u32 func_020c18c4(u8 *p);
extern void func_020c3ba4(u8 *p, u32 a);
extern u32 func_020c184c(u8 *p);
extern void func_020c3b7c(u8 *p, u32 a);
extern void func_0208f4e0(u8 *p, u32 a, u32 b);
extern void func_0208e898(u8 *p, u32 a, u32 b);
extern void func_020e2804(u8 *p, u32 a);
extern u32 func_0208f89c(void);
extern void func_020c2c10(u8 *p, u32 a);
extern void func_02043524(u8 *p);
extern void func_02106bd4(u8 *p);
extern void func_020da43c(u8 *p);
extern void func_02106264(void);
extern void func_020d6f7c(void);
extern void func_ov003_0216a4c0(u8 *p);
extern void func_ov003_0216a2d8(u8 *p);
extern void func_ov003_0216a290(s32 a);
extern void func_ov003_0216a264(s32 a);
extern void func_ov003_0216a0fc(void);
extern void func_ov003_0216a208(void);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a2bc(u8 *p);
extern void func_ov004_02160b84(u8 *p);
extern u32 func_ov005_02160364(u8 *p);
extern void func_ov005_02160f8c(u8 *p);
extern void func_ov005_02160308(u8 *p);
extern s32 func_ov004_02160d88(void);
extern void func_ov004_02160b58(u8 *p);
extern void func_020d6f6c(s32 a);
extern void func_020c3b50(u16 *q);
extern s32 *func_020034f4(u8 *p);
extern u8 *func_020c3ab8(s32 *p, u16 *q);
extern u32 func_020c5000(u8 *p);
extern void func_02106160(u32 a);
extern u32 func_020c4fe8(u8 *p, u32 a);
extern void func_02003458(s32 *p);
extern void func_0204344c(void);
extern void func_02043498(s32 *p);
extern void func_0208f3bc(s32 *p);
extern void func_020c4ce8(void);
extern u32 func_020c4fd0(u8 *p, u32 a);
extern void func_02041dec(u8 *p, u32 a);
extern void func_0208f1e8(s32 *p, u32 a);
extern s32 func_020e2e24(void);
extern void func_020e1bf0(u8 *p);
extern void func_02043390(u8 *p);
extern void func_02106b78(u8 *p);
extern void func_020da408(u8 *p);
extern u8 *func_020c4934(u8 *p);
extern void func_020c506c(u8 *a, u8 *b);
extern void func_02041cc8(u8 *p, u32 a);

u8 *func_0208e1ec(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_020c3d00(p);
    func_020c3c4c(p, 4);
    func_020c3c1c(0, 0, 10);
    if (*(u16 *) *(u8 **) data_02153708 == 8) {
        func_020c3c1c(1, 10, 2);
        func_020c3c1c(2, 13, 50);
        func_020c3c1c(3, 63, 1);
    } else {
        func_020c3c1c(1, 10, 20);
        func_020c3c1c(2, 30, 20);
        func_020c3c1c(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_020c18c4(p));
    func_020c3ba4(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_020c184c(p));
    func_020c3b7c(p, (s32) iVar3);
    func_0208f4e0(p, *(u16 *) (*(u8 **) data_02153708 + 4), *(s16 *) *(u8 **) data_02153700);
    func_0208e898(p, *(u16 *) (*(u8 **) data_02153704 + 6), *(s16 *) *(u8 **) data_02153700);
    if (*(u16 *) (*(u8 **) data_02153704 + 6) == 24) {
        if (*(u16 *) *(u8 **) data_02153708 == 12) {
            func_020e2804(p, **(u32 **) data_0215370c);
        } else {
            func_020e2804(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_0208f89c());
    func_020c2c10(p, (s32) iVar3);
    func_02043524(p);
    func_02106bd4(p);
    func_020da43c(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_02153708;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov003_0216a4c0(p);
        func_ov003_0216a2d8(p);
        func_ov003_0216a290(*(s16 *) (*(u8 **) data_02153734 + 2));
        func_ov003_0216a264(-1);
        if (*(s16 *) *(u8 **) data_02153734 != 0) {
            func_ov003_0216a208();
        } else {
            func_ov003_0216a0fc();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov003_0216a4c0(p);
        func_ov003_0216a2d8(p);
        func_ov003_0216a290(*(s16 *) (*(u8 **) data_02153734 + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_02153708 + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov003_0216a264(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov003_0216a0fc();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_02153708 == 8) {
        func_ov004_02160b84(p);
    }
    if (*(u16 *) *(u8 **) data_02153708 == 3) {
        uVar4                                    = func_ov005_02160364(p);
        *(u32 *) (*(u8 **) data_02153700 + 0x14) = uVar4;
        func_ov005_02160f8c(p);
    }
    func_020d6f6c(*(s16 *) (data_0212d58c + (u32) * (u16 *) (*(u8 **) data_02153704 + 6) * 28 + 26));
    func_020c3b50(lb.l20);
    lb.l1c    = (u32) func_02106264;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020d6f7c;
    piVar5    = func_020034f4(p);
    puVar6    = func_020c3ab8(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_02153708 & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_020c5000(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_02153708);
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
    func_02106160(5);
    goto L4fc;
L3d4:
    func_02106160(7);
    goto L4fc;
L3e0:
    func_02106160(8);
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
    func_02106160(6);
    goto L4fc;
L418:
    func_02106160(9);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_02153704 + 6) == 18) {
        func_02106160(13);
    } else {
        func_02106160(12);
    }
    goto L4fc;
L450:
    func_02106160(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_02153700 == 0) {
        func_02106160(11);
    } else {
        func_02106160(10);
    }
    goto L4fc;
L488:
    func_02106160(14);
    goto L4fc;
L494:
    func_02106160(15);
    goto L4fc;
L4a0:
    func_02106160(16);
    goto L4fc;
L4ac:
    func_02106160(17);
    goto L4fc;
L4b8:
    func_02106160(18);
    goto L4fc;
L4c4:
    func_02106160(3);
    goto L4fc;
L4d0:
    func_02106160(2);
    goto L4fc;
L4dc:
    func_02106160(1);
    goto L4fc;
L4e8:
    func_02106160(4);
    goto L4fc;
L4f4:
    func_02106160(0);
L4fc:
    uVar4                                   = func_020c4fe8(puVar6, 0);
    *(u32 *) (*(u8 **) data_0215372c + 0xc) = uVar4;
    func_02003458(piVar5);
    func_0204344c();
    piVar5 = func_020034f4(p);
    func_02043498(piVar5);
    func_02003458(piVar5);
    piVar5 = func_020034f4(p);
    func_0208f3bc(piVar5);
    func_02003458(piVar5);
    func_020c4ce8();
    iVar3 = (Obj *) ((s32) func_020c4fd0(puVar6, 0));
    func_02041dec(p, (s32) iVar3);
    piVar5 = func_020034f4(p);
    func_0208f1e8(piVar5, (s32) iVar3);
    func_02003458(piVar5);
    bVar2 = func_020e2e24();
    if (bVar2 != 0) {
        func_020e1bf0(puVar6);
    }
    func_02043390(puVar6);
    func_02106b78(puVar6);
    func_020da408(puVar6);
    if (*(s32 *) data_021440d4 == 22) {
        iVar3 = (Obj *) func_ov003_0216a558();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov003_0216a2bc(puVar6);
    }
    puVar7 = func_020c4934(p);
    func_020c506c(puVar6, puVar7);
    func_02041cc8(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_02153700 + 0x14) != 0) {
        func_ov005_02160308(puVar6);
    }
    if (*(s32 *) data_021440d4 == 23) {
        iVar3 = (Obj *) func_ov004_02160d88();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_02160b58(puVar6);
    }
    return puVar6;
}
