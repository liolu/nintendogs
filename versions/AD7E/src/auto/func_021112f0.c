/* compiler: 1.2/base */
/* func_020ff5dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020ef8dc(s32 a, s32 b, s32 c, s32 d);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_02111420(s32 *p);

void func_021112f0(s32 *param_1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_020ef8dc(2, data_02131090[i], (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x10) << 4) >> 16,
                      (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x14) << 4) >> 16);
    }
    for (i = 0; i < 20; i++) {
        if ((u32) (param_1[0] - 6) <= 2) {
            func_020ef63c(2, data_021310c8[i], 1);
        } else {
            func_020ef63c(2, data_021310c8[i], 0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (((u32) (param_1[0] - 6) <= 2) && (*(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x8c) != 0)) {
            func_020ef63c(2, data_0213109c[i], 1);
        } else {
            func_020ef63c(2, data_0213109c[i], 0);
        }
    }
    func_02111420(param_1);
}
