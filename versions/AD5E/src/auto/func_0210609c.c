/* compiler: 1.2/base */
/* func_020fb96c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_0211c8b4(s32 a, s32 b, s32 c, s32 d);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_021061cc(s32 *p);

void func_0210609c(s32 *param_1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_0211c8b4(2, data_02131a84[i], (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x10) << 4) >> 16,
                      (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x14) << 4) >> 16);
    }
    for (i = 0; i < 20; i++) {
        if ((u32) (param_1[0] - 6) <= 2) {
            func_0211c5fc(2, data_02131abc[i], 1);
        } else {
            func_0211c5fc(2, data_02131abc[i], 0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (((u32) (param_1[0] - 6) <= 2) && (*(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x8c) != 0)) {
            func_0211c5fc(2, data_02131a90[i], 1);
        } else {
            func_0211c5fc(2, data_02131a90[i], 0);
        }
    }
    func_021061cc(param_1);
}
