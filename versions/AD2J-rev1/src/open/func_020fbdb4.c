/* compiler: 1.2/base */
/* func_0211cad0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern u32 func_020039ec(void);
extern void func_020df160(void);
extern u32 func_020c9798(void);
extern void func_020aa6e4(u32 a);

void func_020fbdb4(u8 *param_1) {
    u8 *r4;
    u8 *g;
    u32 uVar2;

    r4 = param_1 + 0x930;
    g  = (u8 *) data_02153740;
    if (*(u16 *) (g + 0xfdd0) != 0) {
        return;
    }
    if (*(s32 *) (g + 0xb4) == 0x17) {
        if (func_020039ec() == 0) {
            return;
        }
        if (*(s32 *) r4 != 4 && *(s32 *) r4 != 3) {
            func_020df160();
        }
        uVar2                                    = func_020c9798();
        *(u32 *) ((u8 *) data_02153740 + 0xfdc8) = uVar2;
        func_020aa6e4(uVar2);
        *(u32 *) ((u8 *) data_02153740 + 0x34d8) = 1;
        return;
    }
    uVar2                                    = func_020c9798();
    *(u32 *) ((u8 *) data_02153740 + 0xfdc8) = uVar2;
    func_020aa6e4(uVar2);
    *(u32 *) ((u8 *) data_02153740 + 0x34d8) = 1;
}
