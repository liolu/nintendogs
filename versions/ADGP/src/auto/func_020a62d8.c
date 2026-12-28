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

extern u8 data_02159290[];
extern u8 data_02159288[];
extern u8 data_0215928c[];
extern u8 data_02159294[];
extern u8 data_021592bc[];
extern u8 data_0212f6ac[];
extern u8 data_021592b4[];
extern u8 data_02141868[];

extern void func_0208e150(u8 *p);
extern void func_0208e09c(u8 *p, u32 a);
extern void func_0208e06c(u32 a, u32 b, u32 c);
extern u32 func_0208b6a0(u8 *p);
extern void func_0208dff4(u8 *p, u32 a);
extern u32 func_0208b5d8(u8 *p);
extern void func_0208dfcc(u8 *p, u32 a);
extern void func_020a76a0(u8 *p, u32 a, u32 b);
extern void func_020a6984(u8 *p, u32 a, u32 b);
extern void func_020f4c5c(u8 *p, u32 a);
extern u32 func_020a7a60(void);
extern void func_0208cf58(u8 *p, u32 a);
extern void func_02043b8c(u8 *p);
extern void func_020bccb8(u8 *p);
extern void func_020ec79c(u8 *p);
extern void func_020bc348(void);
extern void func_020e92c4(void);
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
extern void func_020e92b4(s32 a);
extern void func_0208dfa0(u16 *q);
extern s32 *func_02003568(u8 *p);
extern u8 *func_0208df08(s32 *p, u16 *q);
extern u32 func_0208f450(u8 *p);
extern void func_020bc244(u32 a);
extern u32 func_0208f438(u8 *p, u32 a);
extern void func_020034cc(s32 *p);
extern void func_02043ab4(void);
extern void func_02043b00(s32 *p);
extern void func_020a756c(s32 *p);
extern void func_0208f138(void);
extern u32 func_0208f420(u8 *p, u32 a);
extern void func_02042440(u8 *p, u32 a);
extern void func_020a72d4(s32 *p, u32 a);
extern s32 func_020f527c(void);
extern void func_020f4048(u8 *p);
extern void func_020439f8(u8 *p);
extern void func_020bcc5c(u8 *p);
extern void func_020ec768(u8 *p);
extern u8 *func_0208ed84(u8 *p);
extern void func_0208f4bc(u8 *a, u8 *b);
extern void func_0204231c(u8 *p, u32 a);

u8 *func_020a62d8(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_0208e150(p);
    func_0208e09c(p, 4);
    func_0208e06c(0, 0, 10);
    if (*(u16 *) *(u8 **) data_02159290 == 8) {
        func_0208e06c(1, 10, 2);
        func_0208e06c(2, 13, 50);
        func_0208e06c(3, 63, 1);
    } else {
        func_0208e06c(1, 10, 20);
        func_0208e06c(2, 30, 20);
        func_0208e06c(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_0208b6a0(p));
    func_0208dff4(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_0208b5d8(p));
    func_0208dfcc(p, (s32) iVar3);
    func_020a76a0(p, *(u16 *) (*(u8 **) data_02159290 + 4), *(s16 *) *(u8 **) data_02159288);
    func_020a6984(p, *(u16 *) (*(u8 **) data_0215928c + 6), *(s16 *) *(u8 **) data_02159288);
    if (*(u16 *) (*(u8 **) data_0215928c + 6) == 24) {
        if (*(u16 *) *(u8 **) data_02159290 == 12) {
            func_020f4c5c(p, **(u32 **) data_02159294);
        } else {
            func_020f4c5c(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_020a7a60());
    func_0208cf58(p, (s32) iVar3);
    func_02043b8c(p);
    func_020bccb8(p);
    func_020ec79c(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_02159290;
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
        func_ov004_0216e5d4(*(s16 *) (*(u8 **) data_021592bc + 2));
        func_ov004_0216e5a8(-1);
        if (*(s16 *) *(u8 **) data_021592bc != 0) {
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
        func_ov004_0216e5d4(*(s16 *) (*(u8 **) data_021592bc + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_02159290 + 0x20);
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
    if (*(u16 *) *(u8 **) data_02159290 == 8) {
        func_ov005_02164b20(p);
    }
    if (*(u16 *) *(u8 **) data_02159290 == 3) {
        uVar4                                    = func_ov006_021645a8(p);
        *(u32 *) (*(u8 **) data_02159288 + 0x14) = uVar4;
        func_ov006_021651dc(p);
    }
    func_020e92b4(*(s16 *) (data_0212f6ac + (u32) * (u16 *) (*(u8 **) data_0215928c + 6) * 28 + 26));
    func_0208dfa0(lb.l20);
    lb.l1c    = (u32) func_020bc348;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_020e92c4;
    piVar5    = func_02003568(p);
    puVar6    = func_0208df08(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_02159290 & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_0208f450(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_02159290);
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
    func_020bc244(5);
    goto L4fc;
L3d4:
    func_020bc244(7);
    goto L4fc;
L3e0:
    func_020bc244(8);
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
    func_020bc244(6);
    goto L4fc;
L418:
    func_020bc244(9);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_0215928c + 6) == 18) {
        func_020bc244(13);
    } else {
        func_020bc244(12);
    }
    goto L4fc;
L450:
    func_020bc244(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_02159288 == 0) {
        func_020bc244(11);
    } else {
        func_020bc244(10);
    }
    goto L4fc;
L488:
    func_020bc244(14);
    goto L4fc;
L494:
    func_020bc244(15);
    goto L4fc;
L4a0:
    func_020bc244(16);
    goto L4fc;
L4ac:
    func_020bc244(17);
    goto L4fc;
L4b8:
    func_020bc244(18);
    goto L4fc;
L4c4:
    func_020bc244(3);
    goto L4fc;
L4d0:
    func_020bc244(2);
    goto L4fc;
L4dc:
    func_020bc244(1);
    goto L4fc;
L4e8:
    func_020bc244(4);
    goto L4fc;
L4f4:
    func_020bc244(0);
L4fc:
    uVar4                                   = func_0208f438(puVar6, 0);
    *(u32 *) (*(u8 **) data_021592b4 + 0xc) = uVar4;
    func_020034cc(piVar5);
    func_02043ab4();
    piVar5 = func_02003568(p);
    func_02043b00(piVar5);
    func_020034cc(piVar5);
    piVar5 = func_02003568(p);
    func_020a756c(piVar5);
    func_020034cc(piVar5);
    func_0208f138();
    iVar3 = (Obj *) ((s32) func_0208f420(puVar6, 0));
    func_02042440(p, (s32) iVar3);
    piVar5 = func_02003568(p);
    func_020a72d4(piVar5, (s32) iVar3);
    func_020034cc(piVar5);
    bVar2 = func_020f527c();
    if (bVar2 != 0) {
        func_020f4048(puVar6);
    }
    func_020439f8(puVar6);
    func_020bcc5c(puVar6);
    func_020ec768(puVar6);
    if (*(s32 *) data_02141868 == 22) {
        iVar3 = (Obj *) func_ov004_0216e89c();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_0216e600(puVar6);
    }
    puVar7 = func_0208ed84(p);
    func_0208f4bc(puVar6, puVar7);
    func_0204231c(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_02159288 + 0x14) != 0) {
        func_ov006_0216454c(puVar6);
    }
    if (*(s32 *) data_02141868 == 23) {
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
