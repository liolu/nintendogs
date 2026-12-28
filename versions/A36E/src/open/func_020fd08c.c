/* compiler: 1.2/base */
/* func_02120c14 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214868c[];
extern u8 data_021486a0[];
extern u8 data_021486b4[];
extern u8 data_021486d0[];
extern u8 data_0214871c[];
extern u8 data_02148700[];
extern u8 data_021486e8[];
extern u8 data_02148718[];
extern u8 data_02154940[];
extern s32 data_02148778;
extern u8 data_02148748[];
extern u8 data_02148730[];
extern u8 data_02148760[];
extern u8 data_02148748[];

extern void func_020eb2b4(s32 a, u32 b, void *c, u32 d);
extern s32 func_020eb1dc(s32 a, u32 b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9bb4(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020deef0(void);
extern u16 *func_020d9e50(s32 a, s32 b, s32 c, u32 d);
extern void func_020dea90(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020de480(s32 a, u32 b);
extern void func_020de324(s32 a, s32 b, u32 c, u32 d, u16 *e);
extern void func_020eee24(s32 a, u32 b, s32 c);
extern void func_020e5cc8(void);
extern void func_020e4840(void);
extern void func_020e57f0(s32 a);
extern void func_02094fe0(s32 a, u32 b, s32 c, s32 d, s32 e);

void func_020fd08c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 *piVar2;
    u32 uVar10;
    s32 *piVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 iVar8;
    u16 *puVar9;
    u32 uVar1;

    piVar3 = (s32 *) (param_1 + 0x1cdc);
    func_020eb2b4(0x22, 0x1cdc, (void *) param_3, param_4);
    iVar4 = func_020eb1dc(0x22, (u32) data_0214868c);
    iVar5 = func_020eb1dc(0x22, (u32) data_021486a0);
    iVar6 = func_020eb1dc(0x22, (u32) data_021486b4);
    iVar7 = func_020eb1dc(0x22, (u32) data_021486d0);
    iVar8 = func_020eb1dc(0x22, (u32) data_0214871c);
    func_020ef69c(2, iVar4);
    func_020ef6c8(2, iVar5);
    func_020ef670(2, iVar6);
    func_020ef4f8(2, iVar7);
    func_020ef4a4(2, iVar8);
    func_020d9c9c(0x22, (u32) data_02148718, (u32) data_021486e8, (u32) data_02154940, (u32) data_02148700);
    piVar2                      = &data_02148778;
    *(s32 *) (*piVar2 + 0xc838) = 5;
    iVar4                       = *piVar2 + 0xc000;
    *(s32 *) (iVar4 + 0x83c)    = 1;
    func_020eb2b4(0x33, iVar4, piVar2, 1);
    func_020d9bb4(0x33, (u32) data_02148760, (u32) data_02148730, (u32) data_02148748, (u32) data_02148748);
    func_020d9dd0(2, 0, 3);
    func_020deef0();
    uVar10 = 0;
    do {
        puVar9 = func_020d9e50(2, 0, 4000, uVar10);
        uVar1  = (u16) uVar10;
        func_020dea90(0, iVar7, iVar5, uVar1, 0);
        func_020de480(0, uVar1);
        func_020de324(0, iVar6, uVar1, uVar1, puVar9);
        uVar10 = uVar10 + 1;
    } while ((s32) uVar10 < 7);
    iVar4 = 0;
    do {
        func_020eee24(2, (u16) (iVar4 + 0xe), 0);
        iVar4 = iVar4 + 1;
    } while (iVar4 < 7);
    func_020e5cc8();
    func_020e4840();
    func_020e57f0(0);
    if (*piVar3 == 0) {
        func_02094fe0(8, 0x2457, 0, 0, 1);
        *piVar3 = 1;
    }
    *(s32 *) (*(s32 *) &data_02148778 + 0x1e30) = 3;
}
