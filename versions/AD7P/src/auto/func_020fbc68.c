/* compiler: 1.2/base */
/* func_020fb96c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02113144(s32 a, s32 b, s32 c, s32 d);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_020fbd98(s32 *p);

void func_020fbc68(s32 *param_1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_02113144(2, data_02133b00[i], (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x10) << 4) >> 16,
                      (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x14) << 4) >> 16);
    }
    for (i = 0; i < 20; i++) {
        if ((u32) (param_1[0] - 6) <= 2) {
            func_02112ea4(2, data_02133b38[i], 1);
        } else {
            func_02112ea4(2, data_02133b38[i], 0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (((u32) (param_1[0] - 6) <= 2) && (*(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x8c) != 0)) {
            func_02112ea4(2, data_02133b0c[i], 1);
        } else {
            func_02112ea4(2, data_02133b0c[i], 0);
        }
    }
    func_020fbd98(param_1);
}
