/* compiler: 1.2/base */
/* func_0211cad0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 func_020039ec(void);
extern void func_02118f80(void);
extern u32 func_021035c8(void);
extern void func_020e50cc(u32 a);

void func_020b5bb4(u8 *param_1) {
    u8 *r4;
    u8 *g;
    u32 uVar2;

    r4 = param_1 + 0x92c;
    g  = (u8 *) data_021554e8;
    if (*(u16 *) (g + 0xfcc8) != 0) {
        return;
    }
    if (*(s32 *) (g + 0xb4) == 0x17) {
        if (func_020039ec() == 0) {
            return;
        }
        if (*(s32 *) r4 != 4 && *(s32 *) r4 != 3) {
            func_02118f80();
        }
        uVar2                                    = func_021035c8();
        *(u32 *) ((u8 *) data_021554e8 + 0xfcc0) = uVar2;
        func_020e50cc(uVar2);
        *(u32 *) ((u8 *) data_021554e8 + 0x34d4) = 1;
        return;
    }
    uVar2                                    = func_021035c8();
    *(u32 *) ((u8 *) data_021554e8 + 0xfcc0) = uVar2;
    func_020e50cc(uVar2);
    *(u32 *) ((u8 *) data_021554e8 + 0x34d4) = 1;
}
