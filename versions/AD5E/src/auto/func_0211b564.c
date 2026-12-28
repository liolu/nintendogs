/* compiler: 1.2/base */
/* func_020d95c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4844];
    s32 unk_4844;
} Obj;

extern int *data_02159f08;
extern int *data_02159e94;
extern int *data_02159e50;
extern void func_0210c15c(void);
extern u32 func_0211cc98(int a);
extern u32 func_0211ccb8(int a);
extern u32 func_0211cc78(int a);
extern s32 func_0210bcfc(int a, int b, int c, int d, int e);
extern void func_0210c04c(int a, int b);
extern void func_0210bc3c(int a, int b, int c);
extern u32 func_02113568(int a);
extern void func_0211c5fc(int a, int b, int c);
extern void func_0210b58c(int a, int b, int c, int d, int e);
extern void func_020cbaf0(int a, int b, int c, int d, int e);

void func_0211b564(void) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    u16 *puVar5;
    s16 uVar8;
    s32 iVar7;
    s32 sel;
    s32 cfg;

    func_0210c15c();
    iVar1 = func_0211cc98(2);
    iVar2 = func_0211ccb8(2);
    iVar3 = func_0211cc78(2);
    uVar8 = 0;
    iVar7 = ((Obj *) data_02159f08)->unk_4844;
    do {
        iVar4 = func_0210bcfc(0, iVar1, iVar2, (u32) (uVar8 + 7), iVar7);
        func_0210c04c(iVar4, 0);
        func_0210bc3c(0, iVar4, 14);
        puVar5 = (u16 *) func_02113568(uVar8);
        if (puVar5 == 0) {
            goto LNULL;
        }
        func_0210b58c(0, iVar3, (u32) (uVar8 + 7), uVar8 + 1, (int) puVar5);
        func_0211c5fc(2, (u16) uVar8, 1);
        func_0211c5fc(2, (u16) (uVar8 + 3), 1);
        func_0211c5fc(2, (u16) (uVar8 + 7), 1);
        goto LTAIL;
    LNULL:
        func_0211c5fc(2, (u16) uVar8, 0);
        func_0211c5fc(2, (u16) (uVar8 + 3), 0);
        func_0211c5fc(2, (u16) (uVar8 + 7u), 0);
    LTAIL:
        uVar8 = (s16) (uVar8 + 1);
    } while (uVar8 < 3);

    cfg = ((Unk1 *) data_02159e50)->unk_04;
    sel = 0;
    if (*(s16 *) ((Unk2 *) data_02159e94)->unk_04 != 7) {
        iVar4 = 0;
    } else {
        iVar4 = *(s16 *) ((u8 *) *(s32 *) (((Unk2 *) data_02159e94)->unk_04 + 0x1c) + 4);
    }
    switch (iVar4) {
        case 0:
        case 6:
        case 7:
            sel = 0;
            break;
        case 1:
        case 2:
        case 3:
            sel = 1;
            break;
        case 4:
        case 5:
            sel = 2;
            break;
        default:
            break;
    }
    func_020cbaf0(cfg, 0x44c, sel, (int) ((u8 *) data_02159f08 + 0x48c8), 0x200);
    iVar5 = func_0210bcfc(0, iVar1, iVar2, 6, iVar7);
    func_0210c04c(iVar5, 0);
    func_0210bc3c(0, iVar5, 0);
    func_0210b58c(0, iVar3, 6, 0, (int) ((u8 *) data_02159f08 + 0x48c8));
}
