/* compiler: 1.2/base */
/* func_021116e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_02153740;
extern int *data_02153700;
extern int *data_02154c3c;
extern void func_020a8ec4(void);
extern u32 func_020b9184(int a);
extern u32 func_020b91a0(int a);
extern u32 func_020b9168(int a);
extern s32 func_020a8a64(int a, int b, int c, int d, int e);
extern void func_020a8db4(int a, int b);
extern void func_020a89a4(int a, int b, int c);
extern u32 func_020afc94(int a);
extern void func_020b8b0c(int a, int b, int c);
extern void func_020a82fc(int a, int b, int c, int d, int e);
extern void func_020c6438(int a, int b, int c, int d, int e);

void func_020b7a84(void) {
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

    func_020a8ec4();
    iVar1 = func_020b9184(2);
    iVar2 = func_020b91a0(2);
    iVar3 = func_020b9168(2);
    uVar8 = 0;
    iVar7 = *(s32 *) ((u8 *) data_02153740 + 0x34b4);
    do {
        iVar4 = func_020a8a64(0, iVar1, iVar2, (u32) (uVar8 + 7), iVar7);
        func_020a8db4(iVar4, 0);
        func_020a89a4(0, iVar4, 14);
        puVar5 = (u16 *) func_020afc94(uVar8);
        if (puVar5 == 0) {
            goto LNULL;
        }
        func_020a82fc(0, iVar3, (u32) (uVar8 + 7), uVar8 + 1, (int) puVar5);
        func_020b8b0c(2, (u16) uVar8, 1);
        func_020b8b0c(2, (u16) (uVar8 + 3), 1);
        func_020b8b0c(2, (u16) (uVar8 + 7), 1);
        goto LTAIL;
    LNULL:
        func_020b8b0c(2, (u16) uVar8, 0);
        func_020b8b0c(2, (u16) (uVar8 + 3), 0);
        func_020b8b0c(2, (u16) (uVar8 + 7u), 0);
    LTAIL:
        uVar8 = (s16) (uVar8 + 1);
    } while (uVar8 < 3);

    cfg = *(s32 *) ((u8 *) data_02154c3c + 4);
    sel = 0;
    if (*(s16 *) *(s32 *) ((u8 *) data_02153700 + 4) != 7) {
        iVar4 = 0;
    } else {
        iVar4 = *(s16 *) ((u8 *) *(s32 *) (*(s32 *) ((u8 *) data_02153700 + 4) + 0x1c) + 4);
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
    func_020c6438(cfg, 0x44c, sel, (int) ((u8 *) data_02153740 + 0x3538), 0x200);
    iVar5 = func_020a8a64(0, iVar1, iVar2, 6, iVar7);
    func_020a8db4(iVar5, 0);
    func_020a89a4(0, iVar5, 0);
    func_020a82fc(0, iVar3, 6, 0, (int) ((u8 *) data_02153740 + 0x3538));
}
