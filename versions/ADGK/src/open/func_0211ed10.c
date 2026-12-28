/* compiler: 1.2/base */
/* func_0211cad0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ec98;
extern u32 func_02086b94(void);
extern void func_020f25e4(void);
extern u32 func_02094f7c(void);
extern void func_021044c0(u32 a);

void func_0211ed10(u8 *param_1) {
    u8 *r4;
    u8 *g;
    u32 uVar2;

    r4 = param_1 + 0x1cc4;
    g  = (u8 *) data_0215ec98;
    if (*(u16 *) (g + 0x1116c) != 0) {
        return;
    }
    if (*(s32 *) (g + 0xb4) == 0x17) {
        if (func_02086b94() == 0) {
            return;
        }
        if (*(s32 *) r4 != 4 && *(s32 *) r4 != 3) {
            func_020f25e4();
        }
        uVar2                                     = func_02094f7c();
        *(u32 *) ((u8 *) data_0215ec98 + 0x11164) = uVar2;
        func_021044c0(uVar2);
        *(u32 *) ((u8 *) data_0215ec98 + 0x486c) = 1;
        return;
    }
    uVar2                                     = func_02094f7c();
    *(u32 *) ((u8 *) data_0215ec98 + 0x11164) = uVar2;
    func_021044c0(uVar2);
    *(u32 *) ((u8 *) data_0215ec98 + 0x486c) = 1;
}
