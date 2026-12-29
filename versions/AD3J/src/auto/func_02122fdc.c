/* compiler: 1.2/base */
/* func_020fb96c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020f334c(s32 a, s32 b, s32 c, s32 d);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_0212310c(s32 *p);

void func_02122fdc(s32 *param_1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_020f334c(2, data_02132790[i], (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x10) << 4) >> 16,
                      (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x14) << 4) >> 16);
    }
    for (i = 0; i < 20; i++) {
        if ((u32) (param_1[0] - 6) <= 2) {
            func_020f309c(2, data_021327c8[i], 1);
        } else {
            func_020f309c(2, data_021327c8[i], 0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (((u32) (param_1[0] - 6) <= 2) && (*(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x8c) != 0)) {
            func_020f309c(2, data_0213279c[i], 1);
        } else {
            func_020f309c(2, data_0213279c[i], 0);
        }
    }
    func_0212310c(param_1);
}
