/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020a6138 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 pad_0[0x24];
    u16 unk_24;
} Obj;

typedef struct {
    u16 l20[2];
    u32 l1c;
    u32 l18;
} LB;

extern u8 data_021554b0[];
extern u8 data_021554a8[];
extern u8 data_021554ac[];
extern u8 data_021554b4[];
extern u8 data_021554dc[];
extern u8 data_0212f6fc[];
extern u8 data_02146414[];
extern u8 data_021554d4[];
extern u8 data_02146414[];

extern void func_020fde5c(u8 *p);
extern void func_020fdda8(u8 *p, u32 a);
extern void func_020fdd78(u32 a, u32 b, u32 c);
extern u32 func_020fba20(u8 *p);
extern void func_020fdd00(u8 *p, u32 a);
extern u32 func_020fb9a8(u8 *p);
extern void func_020fdcd8(u8 *p, u32 a);
extern void func_020ca43c(u8 *p, u32 a, u32 b);
extern void func_020c9810(u8 *p, u32 a, u32 b);
extern void func_0211c634(u8 *p, u32 a);
extern u32 func_020ca7f8(void);
extern void func_020fcd6c(u8 *p, u32 a);
extern void func_0204ce9c(u8 *p);
extern void func_0206c36c(u8 *p);
extern void func_0211429c(u8 *p);
extern void func_0206ba04(void);
extern void func_02110ddc(void);
extern void func_ov003_02169300(u8 *p);
extern void func_ov003_02169118(u8 *p);
extern void func_ov003_021690d0(s32 a);
extern void func_ov003_021690a4(s32 a);
extern void func_ov003_02168f3c(void);
extern void func_ov003_02169048(void);
extern s32 func_ov003_02169398(void);
extern void func_ov003_021690fc(u8 *p);
extern void func_ov004_0215f9c4(u8 *p);
extern u32 func_ov005_0215f1a4(u8 *p);
extern void func_ov005_0215fdcc(u8 *p);
extern void func_ov005_0215f148(u8 *p);
extern s32 func_ov004_0215fbc8(void);
extern void func_ov004_0215f998(u8 *p);
extern void func_02110dcc(s32 a);
extern void func_020fdcac(u16 *q);
extern s32 *func_020034f4(u8 *p);
extern u8 *func_020fdc14(s32 *p, u16 *q);
extern u32 func_020ff15c(u8 *p);
extern void func_0206b904(u32 a);
extern u32 func_020ff144(u8 *p, u32 a);
extern void func_02003458(s32 *p);
extern void func_0204cdc4(void);
extern void func_0204ce10(s32 *p);
extern void func_020ca318(s32 *p);
extern void func_020fee44(void);
extern u32 func_020ff12c(u8 *p, u32 a);
extern void func_0204b764(u8 *p, u32 a);
extern void func_020ca144(s32 *p, u32 a);
extern s32 func_0211cc54(void);
extern void func_0211ba20(u8 *p);
extern void func_0204cd08(u8 *p);
extern void func_0206c318(u8 *p);
extern void func_02114268(u8 *p);
extern u8 *func_020fea90(u8 *p);
extern void func_020ff1c8(u8 *a, u8 *b);
extern void func_0204b640(u8 *p, u32 a);

u8 *func_020c918c(u8 *p) {
    u8 *puVar6;
    s32 *piVar5;
    u8 *puVar7;
    Obj *iVar3;
    Unk1 *puVar9;
    s32 uVar10;
    u32 uVar4;
    LB lb;
    s32 bVar2;

    func_020fde5c(p);
    func_020fdda8(p, 4);
    func_020fdd78(0, 0, 10);
    if (*(u16 *) *(u8 **) data_021554b0 == 8) {
        func_020fdd78(1, 10, 2);
        func_020fdd78(2, 13, 50);
        func_020fdd78(3, 63, 1);
    } else {
        func_020fdd78(1, 10, 20);
        func_020fdd78(2, 30, 20);
        func_020fdd78(3, 62, 2);
    }
    iVar3 = (Obj *) ((s32) func_020fba20(p));
    func_020fdd00(p, (s32) iVar3);
    iVar3 = (Obj *) ((s32) func_020fb9a8(p));
    func_020fdcd8(p, (s32) iVar3);
    func_020ca43c(p, *(u16 *) (*(u8 **) data_021554b0 + 4), *(s16 *) *(u8 **) data_021554a8);
    func_020c9810(p, *(u16 *) (*(u8 **) data_021554ac + 6), *(s16 *) *(u8 **) data_021554a8);
    if (*(u16 *) (*(u8 **) data_021554ac + 6) == 24) {
        if (*(u16 *) *(u8 **) data_021554b0 == 12) {
            func_0211c634(p, **(u32 **) data_021554b4);
        } else {
            func_0211c634(p, 8);
        }
    }
    iVar3 = (Obj *) ((s32) func_020ca7f8());
    func_020fcd6c(p, (s32) iVar3);
    func_0204ce9c(p);
    func_0206c36c(p);
    func_0211429c(p);
    {
        s32 v9 = *(u16 *) *(u8 **) data_021554b0;
        switch (v9) {
            case 9:
                goto A9;
            case 12:
                goto A12;
        }
        goto E1;
    A9:
        func_ov003_02169300(p);
        func_ov003_02169118(p);
        func_ov003_021690d0(*(s16 *) (*(u8 **) data_021554dc + 2));
        func_ov003_021690a4(-1);
        if (*(s16 *) *(u8 **) data_021554dc != 0) {
            func_ov003_02169048();
        } else {
            func_ov003_02168f3c();
        }
        goto E1;
    A12: {
        u16 *puVar11;
        s32 i3;
        func_ov003_02169300(p);
        func_ov003_02169118(p);
        func_ov003_021690d0(*(s16 *) (*(u8 **) data_021554dc + 2));
        i3      = 0;
        puVar11 = (u16 *) (*(u8 **) data_021554b0 + 0x20);
        do {
            if (((*puVar11 & 1) != 0) && ((*puVar11 & 2) != 0)) {
                func_ov003_021690a4(i3);
                break;
            }
            i3      = (i3 + 1) * 0x10000 >> 16;
            puVar11 = puVar11 + 10;
        } while (i3 < 3);
        func_ov003_02168f3c();
    }
    E1:;
    }
    if (*(u16 *) *(u8 **) data_021554b0 == 8) {
        func_ov004_0215f9c4(p);
    }
    if (*(u16 *) *(u8 **) data_021554b0 == 3) {
        uVar4                                    = func_ov005_0215f1a4(p);
        *(u32 *) (*(u8 **) data_021554a8 + 0x14) = uVar4;
        func_ov005_0215fdcc(p);
    }
    func_02110dcc(*(s16 *) (data_0212f6fc + (u32) * (u16 *) (*(u8 **) data_021554ac + 6) * 28 + 26));
    func_020fdcac(lb.l20);
    lb.l1c    = (u32) func_0206ba04;
    lb.l20[0] = 3;
    lb.l18    = (u32) func_02110ddc;
    piVar5    = func_020034f4(p);
    puVar6    = func_020fdc14(piVar5, lb.l20);
    if ((*(u16 *) *(u8 **) data_021554b0 & 0x4000) != 0) {
        iVar3         = (Obj *) ((s32) func_020ff15c(puVar6));
        iVar3->unk_24 = 1;
    }
    puVar9 = (Unk1 *) (*(u8 **) data_021554b0);
    uVar10 = *(u16 *) (u8 *) puVar9;
    switch (uVar10) {
        case 1:
            goto L3d4;
        case 2:
            goto L450;
        case 3:
            goto L45c;
        case 4:
            goto L494;
        case 7:
        case 9:
            goto L4a0;
        case 8:
            goto L4b8;
        case 12:
            goto L4ac;
        case 13:
            goto L4e8;
        case 14:
            goto L4dc;
        case 16:
            goto L4c4;
        case 17:
            goto L4d0;
        case 0x8003:
            goto L3e0;
        case 0xc000:
            goto L3c8;
        case 0xc002:
            goto L3ec;
        case 0:
        case 5:
        case 6:
        case 10:
        case 11:
        case 15:
        default:
            goto L4f4;
    }
L3c8:
    func_0206b904(4);
    goto L4fc;
L3d4:
    func_0206b904(6);
    goto L4fc;
L3e0:
    func_0206b904(7);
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
    func_0206b904(5);
    goto L4fc;
L418:
    func_0206b904(8);
    goto L4fc;
L424:
    if (*(u16 *) (*(u8 **) data_021554ac + 6) == 18) {
        func_0206b904(12);
    } else {
        func_0206b904(11);
    }
    goto L4fc;
L450:
    func_0206b904(1);
    goto L4fc;
L45c:
    if (*(s16 *) *(u8 **) data_021554a8 == 0) {
        func_0206b904(10);
    } else {
        func_0206b904(9);
    }
    goto L4fc;
L494:
    func_0206b904(13);
    goto L4fc;
L4a0:
    func_0206b904(14);
    goto L4fc;
L4ac:
    func_0206b904(15);
    goto L4fc;
L4b8:
    func_0206b904(16);
    goto L4fc;
L4c4:
    func_0206b904(17);
    goto L4fc;
L4d0:
    func_0206b904(3);
    goto L4fc;
L4dc:
    func_0206b904(2);
    goto L4fc;
L4e8:
    func_0206b904(1);
    goto L4fc;
L4f4:
    func_0206b904(0);
L4fc:
    uVar4                                   = func_020ff144(puVar6, 0);
    *(u32 *) (*(u8 **) data_021554d4 + 0xc) = uVar4;
    func_02003458(piVar5);
    func_0204cdc4();
    piVar5 = func_020034f4(p);
    func_0204ce10(piVar5);
    func_02003458(piVar5);
    piVar5 = func_020034f4(p);
    func_020ca318(piVar5);
    func_02003458(piVar5);
    func_020fee44();
    iVar3 = (Obj *) ((s32) func_020ff12c(puVar6, 0));
    func_0204b764(p, (s32) iVar3);
    piVar5 = func_020034f4(p);
    func_020ca144(piVar5, (s32) iVar3);
    func_02003458(piVar5);
    bVar2 = func_0211cc54();
    if (bVar2 != 0) {
        func_0211ba20(puVar6);
    }
    func_0204cd08(puVar6);
    func_0206c318(puVar6);
    func_02114268(puVar6);
    if (*(s32 *) data_02146414 == 22) {
        iVar3 = (Obj *) func_ov003_02169398();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov003_021690fc(puVar6);
    }
    puVar7 = func_020fea90(p);
    func_020ff1c8(puVar6, puVar7);
    func_0204b640(p, (u32) puVar7);
    if (*(s32 *) (*(u8 **) data_021554a8 + 0x14) != 0) {
        func_ov005_0215f148(puVar6);
    }
    if (*(s32 *) data_02146414 == 23) {
        iVar3 = (Obj *) func_ov004_0215fbc8();
        bVar2 = (s32) iVar3 != 0;
    } else {
        bVar2 = 0;
    }
    if (bVar2 != 0) {
        func_ov004_0215f998(puVar6);
    }
    return puVar6;
}
