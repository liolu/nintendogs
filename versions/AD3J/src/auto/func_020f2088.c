/* compiler: 1.2/base */
/* func_021116e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_021554e8;
extern int *data_021554a8;
extern int *data_021569e4;
extern void func_020e38ac(void);
extern u32 func_020f3714(int a);
extern u32 func_020f3730(int a);
extern u32 func_020f36f8(int a);
extern s32 func_020e344c(int a, int b, int c, int d, int e);
extern void func_020e379c(int a, int b);
extern void func_020e338c(int a, int b, int c);
extern u32 func_020ea2d4(int a);
extern void func_020f309c(int a, int b, int c);
extern void func_020e2ce4(int a, int b, int c, int d, int e);
extern void func_02100380(int a, int b, int c, int d, int e);

void func_020f2088(void) {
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

    func_020e38ac();
    iVar1 = func_020f3714(2);
    iVar2 = func_020f3730(2);
    iVar3 = func_020f36f8(2);
    uVar8 = 0;
    iVar7 = *(s32 *) ((u8 *) data_021554e8 + 0x34b0);
    do {
        iVar4 = func_020e344c(0, iVar1, iVar2, (u32) (uVar8 + 7), iVar7);
        func_020e379c(iVar4, 0);
        func_020e338c(0, iVar4, 14);
        puVar5 = (u16 *) func_020ea2d4(uVar8);
        if (puVar5 == 0) {
            goto LNULL;
        }
        func_020e2ce4(0, iVar3, (u32) (uVar8 + 7), uVar8 + 1, (int) puVar5);
        func_020f309c(2, (u16) uVar8, 1);
        func_020f309c(2, (u16) (uVar8 + 3), 1);
        func_020f309c(2, (u16) (uVar8 + 7), 1);
        goto LTAIL;
    LNULL:
        func_020f309c(2, (u16) uVar8, 0);
        func_020f309c(2, (u16) (uVar8 + 3), 0);
        func_020f309c(2, (u16) (uVar8 + 7u), 0);
    LTAIL:
        uVar8 = (s16) (uVar8 + 1);
    } while (uVar8 < 3);

    cfg = *(s32 *) ((u8 *) data_021569e4 + 4);
    sel = 0;
    if (*(s16 *) *(s32 *) ((u8 *) data_021554a8 + 4) != 7) {
        iVar4 = 0;
    } else {
        iVar4 = *(s16 *) ((u8 *) *(s32 *) (*(s32 *) ((u8 *) data_021554a8 + 4) + 0x1c) + 4);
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
    func_02100380(cfg, 0x44c, sel, (int) ((u8 *) data_021554e8 + 0x3534), 0x200);
    iVar5 = func_020e344c(0, iVar1, iVar2, 6, iVar7);
    func_020e379c(iVar5, 0);
    func_020e338c(0, iVar5, 0);
    func_020e2ce4(0, iVar3, 6, 0, (int) ((u8 *) data_021554e8 + 0x3534));
}
