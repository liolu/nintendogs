/* compiler: 1.2/base */
/* func_020876dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w0;
    u16 h0;
    u16 h1;
    u32 w2;
} Blk;

extern u32 data_021589d0;
extern Blk data_021589d4;
extern u32 func_0207c414(void);
extern void func_0207c428(u32 irq);
extern u32 *func_02083058(u32 a, u32 b);
extern u32 func_020835f8(u32 a, u32 b);

u32 func_02082f98(u32 *param_1, u32 param_2, u32 param_3) {
    u32 uVar4;
    u32 uVar1;
    u32 uVar5;
    u32 irq;

    uVar5 = 0;
    irq   = func_0207c414();

    if (func_02083058(param_2, param_3) == NULL) {
        uVar4 = data_021589d0;
        if (uVar4 == 0) {
            *(u32 *) &data_021589d0 = (u32) param_1;
            data_021589d4.w0        = (u32) param_1;
            data_021589d4.w2        = 0;
            data_021589d4.h1        = 0;
            data_021589d4.h0        = 0;
        } else {
            for (uVar1 = *(u32 *) (uVar4 + 4); uVar1 != 0; uVar1 = *(u32 *) (uVar1 + 4)) {
                uVar4 = uVar1;
            }
            *(u32 *) (uVar4 + 4) = (u32) param_1;
            param_1[2]           = uVar4;
        }
        uVar4      = func_020835f8(param_2, param_3);
        *param_1   = uVar4;
        uVar5      = 1;
        param_1[7] = param_1[7] | 1;
    }
    func_0207c428(irq);
    return uVar5;
}
