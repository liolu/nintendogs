/* compiler: 1.2/base */
/* func_021230dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021487c4[];
extern u32 data_021487dc[];
extern u32 data_021487f4[];
extern u32 data_0214880c[];
extern u32 data_0214882c[];
extern u32 data_02148848[];
extern u32 data_02148864[];
extern u32 data_02148880[];
extern u32 data_02148884[];
extern u32 data_021488a0[];
extern u32 data_021488b8[];
extern u32 data_021488d0[];
extern u32 data_021488e8[];
extern u32 data_02154940[];
extern u8 *data_021534c4;

extern void func_020eb2b4(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020eb1dc(u32 a, void *b);
extern void func_020ef69c(u32 a, u32 b);
extern void func_020ef6c8(u32 a, u32 b);
extern void func_020ef670(u32 a, u32 b);
extern void func_020ef4f8(u32 a, u32 b);
extern void func_020ef4a4(u32 a, u32 b);
extern void func_020d9c9c(u32 a, void *b, void *c, void *d, void *e);
extern void func_020d9bb4(u32 a, void *b, void *c, void *d, void *e);
extern void func_020d9dd0(u32 a, u32 b, u32 c);
extern void func_020deef0(void);
extern u16 *func_0208e2e4(u32 a, u32 b, u32 c);
extern void func_020dea90(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de480(u32 a, u32 b);
extern void func_020de324(u32 a, u32 b, u32 c, u32 d, void *e);
extern s32 func_020905f0(void);
extern void func_020eee44(u32 a, u32 b, u32 c);
extern void func_020eee24(u32 a, u32 b, u32 c);
extern void func_020e5cc8(void);
extern void func_020e57f0(u32 a);

void func_020ff53c(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar2, iVar3, iVar4, iVar5, iVar6;
    u16 *puVar7;
    u32 uVar8;
    u8 *q2;
    u32 one;

    func_020eb2b4(0x2d, param_2, param_3, param_4);
    iVar2 = func_020eb1dc(0x2d, data_021487c4);
    iVar3 = func_020eb1dc(0x2d, data_021487dc);
    iVar4 = func_020eb1dc(0x2d, data_021487f4);
    iVar5 = func_020eb1dc(0x2d, data_0214880c);
    iVar6 = func_020eb1dc(0x2d, data_0214882c);
    func_020ef69c(2, iVar2);
    func_020ef6c8(2, iVar3);
    func_020ef670(2, iVar4);
    func_020ef4f8(2, iVar5);
    func_020ef4a4(2, iVar6);
    func_020d9c9c(0x2d, data_02148848, data_02148864, data_02148880, data_02148884);
    *(u32 *) (*(u8 **) data_02154940 + 0xb65c) = 5;
    one                                        = 1;
    q2                                         = *(u8 **) data_02154940 + 0xb000;
    *(u32 *) (q2 + 0x660)                      = one;
    func_020eb2b4(0x36, (u32) q2, (u32) data_02154940, one);
    func_020d9bb4(0x36, data_021488a0, data_021488b8, data_021488d0, data_021488e8);
    func_020d9dd0(2, 1, 8);
    func_020deef0();
    puVar7 = func_0208e2e4(*(u32 *) (data_021534c4 + 0x24), 0x251d, 0);
    func_020dea90(0, iVar5, iVar3, 8, 0);
    func_020de480(0, 8);
    func_020de324(0, iVar4, 8, 0, puVar7);
    {
        u16 local_1c[4] = {0, 0, 0, 0};
        iVar2           = func_020905f0();
        local_1c[0]     = (u16) (iVar2 + 0x30);
        local_1c[1]     = 0x2f;
        local_1c[2]     = 0x35;
        local_1c[3]     = 0;
        func_020dea90(0, iVar5, iVar3, 9, 0);
        func_020de480(0, 9);
        func_020de324(0, iVar4, 9, 1, local_1c);
    }
    uVar8 = 0;
    do {
        func_020eee44(2, (u16) uVar8, 1);
        uVar8 = uVar8 + 1;
    } while ((s32) uVar8 < 4);
    func_020eee24(2, 0, 0);
    func_020eee24(2, 1, 0);
    func_020eee24(2, 2, 0);
    func_020eee24(2, 3, 0);
    func_020eee24(2, 4, 0);
    func_020eee24(2, 5, 0);
    func_020eee24(2, 6, 0);
    func_020eee24(2, 7, 0);
    func_020e5cc8();
    func_020e57f0(0);
    *(u32 *) (*(u8 **) data_02154940 + 0xc54) = 3;
}
