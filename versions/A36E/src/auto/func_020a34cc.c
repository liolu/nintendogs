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

extern u8 data_021538c0[];
extern u8 data_021538b8[];
extern u8 data_021538bc[];
extern u8 data_021538c4[];
extern u8 data_021538ec[];
extern u8 data_0212c07c[];
extern u8 data_021538e4[];
extern u8 data_0213e548[];

extern void func_0208bab0(u8 *p);
extern void func_0208b9fc(u8 *p, u32 a);
extern void func_0208b9cc(u32 a, u32 b, u32 c);
extern u32 func_020895c4(u8 *p);
extern void func_0208b954(u8 *p, u32 a);
extern u32 func_0208954c(u8 *p);
extern void func_0208b92c(u8 *p, u32 a);
extern void func_020a4888(u8 *p, u32 a, u32 b);
extern void func_020a3b78(u8 *p, u32 a, u32 b);
extern void func_020d2454(u8 *p, u32 a);
extern u32 func_020a4c48(void);
extern void func_0208a9c0(u8 *p, u32 a);
extern void func_02043758(u8 *p);
extern void func_02103ebc(u8 *p);
extern void func_020ca07c(u8 *p);
extern void func_0210354c(void);
extern void func_020c6ba4(void);
extern void func_ov004_0216a984(u8 *p);
extern void func_ov004_0216a79c(u8 *p);
extern void func_ov004_0216a754(s32 a);
extern void func_ov004_0216a728(s32 a);
extern void func_ov004_0216a5c0(void);
extern void func_ov004_0216a6cc(void);
extern s32 func_ov004_0216aa1c(void);
extern void func_ov004_0216a780(u8 *p);
extern void func_ov005_02160efc(u8 *p);
extern u32 func_ov006_02160728(u8 *p);
extern void func_ov006_02161350(u8 *p);
extern void func_ov006_021606cc(u8 *p);
extern s32 func_ov005_02161100(void);
extern void func_ov005_02160ed0(u8 *p);
extern void func_020c6b94(s32 a);
extern void func_0208b900(u16 *q);
extern s32 *func_02003558(u8 *p);
extern u8 *func_0208b868(s32 *p, u16 *q);
extern u32 func_0208cdb0(u8 *p);
extern void func_02103448(u32 a);
extern u32 func_0208cd98(u8 *p, u32 a);
extern void func_020034bc(s32 *p);
extern void func_02043680(void);
extern void func_020436cc(s32 *p);
extern void func_020a474c(s32 *p);
extern void func_0208ca98(void);
extern u32 func_0208cd80(u8 *p, u32 a);
extern void func_02042020(u8 *p, u32 a);
extern void func_020a44c8(s32 *p, u32 a);
extern s32 func_020d2a74(void);
extern void func_020d1840(u8 *p);
extern void func_020435c4(u8 *p);
extern void func_02103e60(u8 *p);
extern void func_020ca048(u8 *p);
extern u8 *func_0208c6e4(u8 *p);
extern void func_0208ce1c(u8 *a, u8 *b);
extern void func_02041efc(u8 *p, u32 a);

u8 *func_020a34cc(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_0208bab0(p);
    func_0208b9fc(p, 4);
    func_0208b9cc(0, 0, 10);
    if (*(u16 *) *(u8 **) data_021538c0 == 8) {
        func_0208b9cc(1, 10, 2);
        func_0208b9cc(2, 13, 50);
        func_0208b9cc(3, 63, 1);
    } else {
        func_0208b9cc(1, 10, 20);
        func_0208b9cc(2, 30, 20);
        func_0208b9cc(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_020895c4(p));
    func_0208b954(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_0208954c(p));
    func_0208b92c(p, (s32) iVar3);
    func_020a4888(p, *(u16 *) (*(u8 **) data_021538c0 + 4), *(s16 *) *(u8 **) data_021538b8);
    func_020a3b78(p, *(u16 *) (*(u8 **) data_021538bc + 6), *(s16 *) *(u8 **) data_021538b8);
    if (*(u16 *) (*(u8 **) data_021538bc + 6) == 24) {
        if (*(u16 *) *(u8 **) data_021538c0 == 12) {
            func_020d2454(p, **(u32 **) data_021538c4);
        } else {
            func_020d2454(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_020a4c48());
    func_0208a9c0(p, (s32) iVar3);
    func_02043758(p);
    func_02103ebc(p);
    func_020ca07c(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_021538c0;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov004_0216a984(p);
        func_ov004_0216a79c(p);
        func_ov004_0216a754(*(s16 *) (*(u8 **) data_021538ec + 2));
        func_ov004_0216a728(-1);
        if (*(s16 *) *(u8 **) data_021538ec != 0) {
            func_ov004_0216a6cc();
        } else {
            func_ov004_0216a5c0();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov004_0216a984(p);
        func_ov004_0216a79c(p);
        func_ov004_0216a754(*(s16 *) (*(u8 **) data_021538ec + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_021538c0 + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov004_0216a728(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov004_0216a5c0();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_021538c0 == 8) {
        func_ov005_02160efc(p);
    }
    if (*(u16 *) *(u8 **) data_021538c0 == 3) {
        uVar4                                    = func_ov006_02160728(p);
        *(u32 *) (*(u8 **) data_021538b8 + 0x14) = uVar4;
        func_ov006_02161350(p);
    }
    func_020c6b94(*(s16 *) (data_0212c07c + (u32) * (u16 *) (*(u8 **) data_021538bc + 6) * 28 + 26));
    func_0208b900(lb.l20);
    lb.l1c    = (u32) func_0210354c;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020c6ba4;
    piVar5    = func_02003558(p);
    puVar6    = func_0208b868(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_021538c0 & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_0208cdb0(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_021538c0);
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
    func_02103448(5);
    goto L4fc;
L3d4:
    func_02103448(7);
    goto L4fc;
L3e0:
    func_02103448(8);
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
    func_02103448(6);
    goto L4fc;
L418:
    func_02103448(9);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_021538bc + 6) == 18) {
        func_02103448(13);
    } else {
        func_02103448(12);
    }
    goto L4fc;
L450:
    func_02103448(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_021538b8 == 0) {
        func_02103448(11);
    } else {
        func_02103448(10);
    }
    goto L4fc;
L488:
    func_02103448(14);
    goto L4fc;
L494:
    func_02103448(15);
    goto L4fc;
L4a0:
    func_02103448(16);
    goto L4fc;
L4ac:
    func_02103448(17);
    goto L4fc;
L4b8:
    func_02103448(18);
    goto L4fc;
L4c4:
    func_02103448(3);
    goto L4fc;
L4d0:
    func_02103448(2);
    goto L4fc;
L4dc:
    func_02103448(1);
    goto L4fc;
L4e8:
    func_02103448(4);
    goto L4fc;
L4f4:
    func_02103448(0);
L4fc:
    uVar4                                   = func_0208cd98(puVar6, 0);
    *(u32 *) (*(u8 **) data_021538e4 + 0xc) = uVar4;
    func_020034bc(piVar5);
    func_02043680();
    piVar5 = func_02003558(p);
    func_020436cc(piVar5);
    func_020034bc(piVar5);
    piVar5 = func_02003558(p);
    func_020a474c(piVar5);
    func_020034bc(piVar5);
    func_0208ca98();
    iVar3 = (Obj *) ((s32) func_0208cd80(puVar6, 0));
    func_02042020(p, (s32) iVar3);
    piVar5 = func_02003558(p);
    func_020a44c8(piVar5, (s32) iVar3);
    func_020034bc(piVar5);
    bVar2 = func_020d2a74();
    if (bVar2 != 0) {
        func_020d1840(puVar6);
    }
    func_020435c4(puVar6);
    func_02103e60(puVar6);
    func_020ca048(puVar6);
    if (*(s32 *) data_0213e548 == 22) {
        iVar3 = (Obj *) func_ov004_0216aa1c();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_0216a780(puVar6);
    }
    puVar7 = func_0208c6e4(p);
    func_0208ce1c(puVar6, puVar7);
    func_02041efc(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_021538b8 + 0x14) != 0) {
        func_ov006_021606cc(puVar6);
    }
    if (*(s32 *) data_0213e548 == 23) {
        iVar3 = (Obj *) func_ov005_02161100();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov005_02160ed0(puVar6);
    }
    return puVar6;
}
