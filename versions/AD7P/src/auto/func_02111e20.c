/* compiler: 1.2/base */
/* func_021116e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_00[0x4848];
    s32 unk_4844;
} Obj;

extern int *data_0215bd78;
extern int *data_02159b0c;
extern int *data_02159710;
extern void func_02101fbc(void);
extern u32 func_02113510(int a);
extern u32 func_02113530(int a);
extern u32 func_021134f0(int a);
extern s32 func_02101b5c(int a, int b, int c, int d, int e);
extern void func_02101eac(int a, int b);
extern void func_02101a9c(int a, int b, int c);
extern u32 func_02109664(int a);
extern void func_02112ea4(int a, int b, int c);
extern void func_021013e0(int a, int b, int c, int d, int e);
extern void func_02090b08(int a, int b, int c, int d, int e);

void func_02111e20(void) {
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

    func_02101fbc();
    iVar1 = func_02113510(2);
    iVar2 = func_02113530(2);
    iVar3 = func_021134f0(2);
    uVar8 = 0;
    iVar7 = ((Obj *) data_0215bd78)->unk_4844;
    do {
        iVar4 = func_02101b5c(0, iVar1, iVar2, (u32) (uVar8 + 7), iVar7);
        func_02101eac(iVar4, 0);
        func_02101a9c(0, iVar4, 14);
        puVar5 = (u16 *) func_02109664(uVar8);
        if (puVar5 == 0) {
            goto LNULL;
        }
        func_021013e0(0, iVar3, (u32) (uVar8 + 7), uVar8 + 1, (int) puVar5);
        func_02112ea4(2, (u16) uVar8, 1);
        func_02112ea4(2, (u16) (uVar8 + 3), 1);
        func_02112ea4(2, (u16) (uVar8 + 7), 1);
        goto LTAIL;
    LNULL:
        func_02112ea4(2, (u16) uVar8, 0);
        func_02112ea4(2, (u16) (uVar8 + 3), 0);
        func_02112ea4(2, (u16) (uVar8 + 7u), 0);
    LTAIL:
        uVar8 = (s16) (uVar8 + 1);
    } while (uVar8 < 3);

    cfg = ((Unk1 *) data_02159710)->unk_04;
    sel = 0;
    if (*(s16 *) ((Unk2 *) data_02159b0c)->unk_04 != 7) {
        iVar4 = 0;
    } else {
        iVar4 = *(s16 *) ((u8 *) *(s32 *) (((Unk2 *) data_02159b0c)->unk_04 + 0x1c) + 4);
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
    func_02090b08(cfg, 0x44c, sel, (int) ((u8 *) data_0215bd78 + 0x48cc), 0x200);
    iVar5 = func_02101b5c(0, iVar1, iVar2, 6, iVar7);
    func_02101eac(iVar5, 0);
    func_02101a9c(0, iVar5, 0);
    func_021013e0(0, iVar3, 6, 0, (int) ((u8 *) data_0215bd78 + 0x48cc));
}
