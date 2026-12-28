/* compiler: 1.2/base */
/* func_02112b80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02102ecc(s32 a, s32 b, s32 c, s32 d);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_021248fc(s32 *p);

void func_021247cc(s32 *param_1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_02102ecc(2, data_02131a80[i], (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x10) << 4) >> 16,
                      (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x14) << 4) >> 16);
    }
    for (i = 0; i < 20; i++) {
        if ((u32) (param_1[0] - 6) <= 2) {
            func_02102c14(2, data_02131ab8[i], 1);
        } else {
            func_02102c14(2, data_02131ab8[i], 0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (((u32) (param_1[0] - 6) <= 2) && (*(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x8c) != 0)) {
            func_02102c14(2, data_02131a8c[i], 1);
        } else {
            func_02102c14(2, data_02131a8c[i], 0);
        }
    }
    func_021248fc(param_1);
}
