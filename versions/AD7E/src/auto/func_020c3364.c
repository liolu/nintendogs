/* compiler: 1.2/base */
/* func_02091494 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_0215b87c[];
extern u8 data_0215b874[];
extern u8 data_0215b878[];
extern u8 data_0215b880[];
extern u8 data_0215b8a8[];
extern u8 data_021305b8[];
extern u8 data_0215b8a0[];
extern u8 data_021443e0[];

extern void func_020b4e80(u8 *p);
extern void func_020b4dcc(u8 *p, u32 a);
extern void func_020b4d9c(u32 a, u32 b, u32 c);
extern u32 func_020b23c4(u8 *p);
extern void func_020b4d24(u8 *p, u32 a);
extern u32 func_020b22fc(u8 *p);
extern void func_020b4cfc(u8 *p, u32 a);
extern void func_020c472c(u8 *p, u32 a, u32 b);
extern void func_020c3a10(u8 *p, u32 a, u32 b);
extern void func_0210a574(u8 *p, u32 a);
extern u32 func_020c4aec(void);
extern void func_020b3c7c(u8 *p, u32 a);
extern void func_02043bfc(u8 *p);
extern void func_02091bb0(u8 *p);
extern void func_021020b4(u8 *p);
extern void func_02091240(void);
extern void func_020febdc(void);
extern void func_ov004_0216e804(u8 *p);
extern void func_ov004_0216e61c(u8 *p);
extern void func_ov004_0216e5d4(s32 a);
extern void func_ov004_0216e5a8(s32 a);
extern void func_ov004_0216e440(void);
extern void func_ov004_0216e54c(void);
extern s32 func_ov004_0216e89c(void);
extern void func_ov004_0216e600(u8 *p);
extern void func_ov005_02164b20(u8 *p);
extern u32 func_ov006_021645a8(u8 *p);
extern void func_ov006_021651dc(u8 *p);
extern void func_ov006_0216454c(u8 *p);
extern s32 func_ov005_02164d24(void);
extern void func_ov003_02164af4(u8 *p);
extern void func_020febcc(s32 a);
extern void func_020b4cd0(u16 *q);
extern s32 *func_020035d8(u8 *p);
extern u8 *func_020b4c38(s32 *p, u16 *q);
extern u32 func_020b6180(u8 *p);
extern void func_0209113c(u32 a);
extern u32 func_020b6168(u8 *p, u32 a);
extern void func_0200353c(s32 *p);
extern void func_02043b24(void);
extern void func_02043b70(s32 *p);
extern void func_020c45f8(s32 *p);
extern void func_020b5e68(void);
extern u32 func_020b6150(u8 *p, u32 a);
extern void func_020424b0(u8 *p, u32 a);
extern void func_020c4360(s32 *p, u32 a);
extern s32 func_0210ab94(void);
extern void func_02109960(u8 *p);
extern void func_02043a68(u8 *p);
extern void func_02091b54(u8 *p);
extern void func_02102080(u8 *p);
extern u8 *func_020b5ab4(u8 *p);
extern void func_020b61ec(u8 *a, u8 *b);
extern void func_0204238c(u8 *p, u32 a);

u8 *func_020c3364(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_020b4e80(p);
    func_020b4dcc(p, 4);
    func_020b4d9c(0, 0, 10);
    if (*(u16 *) *(u8 **) data_0215b87c == 8) {
        func_020b4d9c(1, 10, 2);
        func_020b4d9c(2, 13, 50);
        func_020b4d9c(3, 63, 1);
    } else {
        func_020b4d9c(1, 10, 20);
        func_020b4d9c(2, 30, 20);
        func_020b4d9c(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_020b23c4(p));
    func_020b4d24(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_020b22fc(p));
    func_020b4cfc(p, (s32) iVar3);
    func_020c472c(p, *(u16 *) (*(u8 **) data_0215b87c + 4), *(s16 *) *(u8 **) data_0215b874);
    func_020c3a10(p, *(u16 *) (*(u8 **) data_0215b878 + 6), *(s16 *) *(u8 **) data_0215b874);
    if (*(u16 *) (*(u8 **) data_0215b878 + 6) == 24) {
        if (*(u16 *) *(u8 **) data_0215b87c == 12) {
            func_0210a574(p, **(u32 **) data_0215b880);
        } else {
            func_0210a574(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_020c4aec());
    func_020b3c7c(p, (s32) iVar3);
    func_02043bfc(p);
    func_02091bb0(p);
    func_021020b4(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_0215b87c;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov004_0216e804(p);
        func_ov004_0216e61c(p);
        func_ov004_0216e5d4(*(s16 *) (*(u8 **) data_0215b8a8 + 2));
        func_ov004_0216e5a8(-1);
        if (*(s16 *) *(u8 **) data_0215b8a8 != 0) {
            func_ov004_0216e54c();
        } else {
            func_ov004_0216e440();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov004_0216e804(p);
        func_ov004_0216e61c(p);
        func_ov004_0216e5d4(*(s16 *) (*(u8 **) data_0215b8a8 + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_0215b87c + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov004_0216e5a8(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov004_0216e440();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_0215b87c == 8) {
        func_ov005_02164b20(p);
    }
    if (*(u16 *) *(u8 **) data_0215b87c == 3) {
        uVar4                                    = func_ov006_021645a8(p);
        *(u32 *) (*(u8 **) data_0215b874 + 0x14) = uVar4;
        func_ov006_021651dc(p);
    }
    func_020febcc(*(s16 *) (data_021305b8 + (u32) * (u16 *) (*(u8 **) data_0215b878 + 6) * 28 + 26));
    func_020b4cd0(lb.l20);
    lb.l1c    = (u32) func_02091240;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020febdc;
    piVar5    = func_020035d8(p);
    puVar6    = func_020b4c38(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_0215b87c & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_020b6180(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_0215b87c);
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
    func_0209113c(5);
    goto L4fc;
L3d4:
    func_0209113c(7);
    goto L4fc;
L3e0:
    func_0209113c(8);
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
    func_0209113c(6);
    goto L4fc;
L418:
    func_0209113c(9);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_0215b878 + 6) == 18) {
        func_0209113c(13);
    } else {
        func_0209113c(12);
    }
    goto L4fc;
L450:
    func_0209113c(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_0215b874 == 0) {
        func_0209113c(11);
    } else {
        func_0209113c(10);
    }
    goto L4fc;
L488:
    func_0209113c(14);
    goto L4fc;
L494:
    func_0209113c(15);
    goto L4fc;
L4a0:
    func_0209113c(16);
    goto L4fc;
L4ac:
    func_0209113c(17);
    goto L4fc;
L4b8:
    func_0209113c(18);
    goto L4fc;
L4c4:
    func_0209113c(3);
    goto L4fc;
L4d0:
    func_0209113c(2);
    goto L4fc;
L4dc:
    func_0209113c(1);
    goto L4fc;
L4e8:
    func_0209113c(4);
    goto L4fc;
L4f4:
    func_0209113c(0);
L4fc:
    uVar4                                   = func_020b6168(puVar6, 0);
    *(u32 *) (*(u8 **) data_0215b8a0 + 0xc) = uVar4;
    func_0200353c(piVar5);
    func_02043b24();
    piVar5 = func_020035d8(p);
    func_02043b70(piVar5);
    func_0200353c(piVar5);
    piVar5 = func_020035d8(p);
    func_020c45f8(piVar5);
    func_0200353c(piVar5);
    func_020b5e68();
    iVar3 = (Obj *) ((s32) func_020b6150(puVar6, 0));
    func_020424b0(p, (s32) iVar3);
    piVar5 = func_020035d8(p);
    func_020c4360(piVar5, (s32) iVar3);
    func_0200353c(piVar5);
    bVar2 = func_0210ab94();
    if (bVar2 != 0) {
        func_02109960(puVar6);
    }
    func_02043a68(puVar6);
    func_02091b54(puVar6);
    func_02102080(puVar6);
    if (*(s32 *) data_021443e0 == 22) {
        iVar3 = (Obj *) func_ov004_0216e89c();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_0216e600(puVar6);
    }
    puVar7 = func_020b5ab4(p);
    func_020b61ec(puVar6, puVar7);
    func_0204238c(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_0215b874 + 0x14) != 0) {
        func_ov006_0216454c(puVar6);
    }
    if (*(s32 *) data_021443e0 == 23) {
        iVar3 = (Obj *) func_ov005_02164d24();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov003_02164af4(puVar6);
    }
    return puVar6;
}
