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

extern u8 data_02159b14[];
extern u8 data_02159b0c[];
extern u8 data_02159b10[];
extern u8 data_02159b18[];
extern u8 data_02159b40[];
extern u8 data_0212ff4c[];
extern u8 data_02159b38[];
extern u8 data_021420fc[];

extern void func_0208e2ec(u8 *p);
extern void func_0208e238(u8 *p, u32 a);
extern void func_0208e208(u32 a, u32 b, u32 c);
extern u32 func_0208b83c(u8 *p);
extern void func_0208e190(u8 *p, u32 a);
extern u32 func_0208b774(u8 *p);
extern void func_0208e168(u8 *p, u32 a);
extern void func_020a7920(u8 *p, u32 a, u32 b);
extern void func_020a6c04(u8 *p, u32 a, u32 b);
extern void func_020f4eec(u8 *p, u32 a);
extern u32 func_020a7ce0(void);
extern void func_0208d0f4(u8 *p, u32 a);
extern void func_02043bfc(u8 *p);
extern void func_020bcf58(u8 *p);
extern void func_020eca2c(u8 *p);
extern void func_020bc5e8(void);
extern void func_020e9554(void);
extern void func_ov004_0216e8c4(u8 *p);
extern void func_ov004_0216e6dc(u8 *p);
extern void func_ov004_0216e694(s32 a);
extern void func_ov004_0216e668(s32 a);
extern void func_ov004_0216e500(void);
extern void func_ov004_0216e60c(void);
extern s32 func_ov004_0216e95c(void);
extern void func_ov004_0216e6c0(u8 *p);
extern void func_ov005_02164be0(u8 *p);
extern u32 func_ov006_02164668(u8 *p);
extern void func_ov006_0216529c(u8 *p);
extern void func_ov006_0216460c(u8 *p);
extern s32 func_ov005_02164de4(void);
extern void func_ov003_02164bb4(u8 *p);
extern void func_020e9544(s32 a);
extern void func_0208e13c(u16 *q);
extern s32 *func_020035d8(u8 *p);
extern u8 *func_0208e0a4(s32 *p, u16 *q);
extern u32 func_0208f5ec(u8 *p);
extern void func_020bc4e4(u32 a);
extern u32 func_0208f5d4(u8 *p, u32 a);
extern void func_0200353c(s32 *p);
extern void func_02043b24(void);
extern void func_02043b70(s32 *p);
extern void func_020a77ec(s32 *p);
extern void func_0208f2d4(void);
extern u32 func_0208f5bc(u8 *p, u32 a);
extern void func_020424b0(u8 *p, u32 a);
extern void func_020a7554(s32 *p, u32 a);
extern s32 func_020f550c(void);
extern void func_020f42d8(u8 *p);
extern void func_02043a68(u8 *p);
extern void func_020bcefc(u8 *p);
extern void func_020ec9f8(u8 *p);
extern u8 *func_0208ef20(u8 *p);
extern void func_0208f658(u8 *a, u8 *b);
extern void func_0204238c(u8 *p, u32 a);

u8 *func_020a6558(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_0208e2ec(p);
    func_0208e238(p, 4);
    func_0208e208(0, 0, 10);
    if (*(u16 *) *(u8 **) data_02159b14 == 8) {
        func_0208e208(1, 10, 2);
        func_0208e208(2, 13, 50);
        func_0208e208(3, 63, 1);
    } else {
        func_0208e208(1, 10, 20);
        func_0208e208(2, 30, 20);
        func_0208e208(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_0208b83c(p));
    func_0208e190(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_0208b774(p));
    func_0208e168(p, (s32) iVar3);
    func_020a7920(p, *(u16 *) (*(u8 **) data_02159b14 + 4), *(s16 *) *(u8 **) data_02159b0c);
    func_020a6c04(p, *(u16 *) (*(u8 **) data_02159b10 + 6), *(s16 *) *(u8 **) data_02159b0c);
    if (*(u16 *) (*(u8 **) data_02159b10 + 6) == 24) {
        if (*(u16 *) *(u8 **) data_02159b14 == 12) {
            func_020f4eec(p, **(u32 **) data_02159b18);
        } else {
            func_020f4eec(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_020a7ce0());
    func_0208d0f4(p, (s32) iVar3);
    func_02043bfc(p);
    func_020bcf58(p);
    func_020eca2c(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_02159b14;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov004_0216e8c4(p);
        func_ov004_0216e6dc(p);
        func_ov004_0216e694(*(s16 *) (*(u8 **) data_02159b40 + 2));
        func_ov004_0216e668(-1);
        if (*(s16 *) *(u8 **) data_02159b40 != 0) {
            func_ov004_0216e60c();
        } else {
            func_ov004_0216e500();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov004_0216e8c4(p);
        func_ov004_0216e6dc(p);
        func_ov004_0216e694(*(s16 *) (*(u8 **) data_02159b40 + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_02159b14 + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov004_0216e668(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov004_0216e500();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_02159b14 == 8) {
        func_ov005_02164be0(p);
    }
    if (*(u16 *) *(u8 **) data_02159b14 == 3) {
        uVar4                                    = func_ov006_02164668(p);
        *(u32 *) (*(u8 **) data_02159b0c + 0x14) = uVar4;
        func_ov006_0216529c(p);
    }
    func_020e9544(*(s16 *) (data_0212ff4c + (u32) * (u16 *) (*(u8 **) data_02159b10 + 6) * 28 + 26));
    func_0208e13c(lb.l20);
    lb.l1c    = (u32) func_020bc5e8;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020e9554;
    piVar5    = func_020035d8(p);
    puVar6    = func_0208e0a4(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_02159b14 & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_0208f5ec(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_02159b14);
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
    func_020bc4e4(5);
    goto L4fc;
L3d4:
    func_020bc4e4(7);
    goto L4fc;
L3e0:
    func_020bc4e4(8);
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
    func_020bc4e4(6);
    goto L4fc;
L418:
    func_020bc4e4(9);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_02159b10 + 6) == 18) {
        func_020bc4e4(13);
    } else {
        func_020bc4e4(12);
    }
    goto L4fc;
L450:
    func_020bc4e4(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_02159b0c == 0) {
        func_020bc4e4(11);
    } else {
        func_020bc4e4(10);
    }
    goto L4fc;
L488:
    func_020bc4e4(14);
    goto L4fc;
L494:
    func_020bc4e4(15);
    goto L4fc;
L4a0:
    func_020bc4e4(16);
    goto L4fc;
L4ac:
    func_020bc4e4(17);
    goto L4fc;
L4b8:
    func_020bc4e4(18);
    goto L4fc;
L4c4:
    func_020bc4e4(3);
    goto L4fc;
L4d0:
    func_020bc4e4(2);
    goto L4fc;
L4dc:
    func_020bc4e4(1);
    goto L4fc;
L4e8:
    func_020bc4e4(4);
    goto L4fc;
L4f4:
    func_020bc4e4(0);
L4fc:
    uVar4                                   = func_0208f5d4(puVar6, 0);
    *(u32 *) (*(u8 **) data_02159b38 + 0xc) = uVar4;
    func_0200353c(piVar5);
    func_02043b24();
    piVar5 = func_020035d8(p);
    func_02043b70(piVar5);
    func_0200353c(piVar5);
    piVar5 = func_020035d8(p);
    func_020a77ec(piVar5);
    func_0200353c(piVar5);
    func_0208f2d4();
    iVar3 = (Obj *) ((s32) func_0208f5bc(puVar6, 0));
    func_020424b0(p, (s32) iVar3);
    piVar5 = func_020035d8(p);
    func_020a7554(piVar5, (s32) iVar3);
    func_0200353c(piVar5);
    bVar2 = func_020f550c();
    if (bVar2 != 0) {
        func_020f42d8(puVar6);
    }
    func_02043a68(puVar6);
    func_020bcefc(puVar6);
    func_020ec9f8(puVar6);
    if (*(s32 *) data_021420fc == 22) {
        iVar3 = (Obj *) func_ov004_0216e95c();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_0216e6c0(puVar6);
    }
    puVar7 = func_0208ef20(p);
    func_0208f658(puVar6, puVar7);
    func_0204238c(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_02159b0c + 0x14) != 0) {
        func_ov006_0216460c(puVar6);
    }
    if (*(s32 *) data_021420fc == 23) {
        iVar3 = (Obj *) func_ov005_02164de4();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov003_02164bb4(puVar6);
    }
    return puVar6;
}
