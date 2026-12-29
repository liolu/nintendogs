/* compiler: 1.2/base */
/* func_02062f38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020927b0(u32 *a, void *b, s32 c);
extern void func_020928ec(u32 *a, void *b, void *c);

typedef struct {
    u32 a[9];
    u16 unk_24;
    u16 b[19];
} Frame58;
typedef struct {
    u16 a[19];
} T19;

void func_020923d0(u32 *param_1, s32 param_2) {
    Frame58 F;

    switch (param_2) {
        case -64:
            func_020927b0(param_1, data_0213c248, -20);
            return;
        case -53:
            func_020927b0(param_1, data_0213c278, -16);
            return;
        case -32:
            func_020927b0(param_1, data_0213c2a0, -10);
            return;
        case -16:
            func_020927b0(param_1, data_0213c2b8, -5);
            return;
        case -8:
            func_020927b0(param_1, data_0213c2c8, -3);
            return;
        case -7:
            func_020927b0(param_1, data_0213c2d0, -3);
            return;
        case -6:
            func_020927b0(param_1, data_0213c2d8, -2);
            return;
        case -5:
            func_020927b0(param_1, data_0213c2e0, -2);
            return;
        case -4:
            func_020927b0(param_1, data_0213c2e8, -2);
            return;
        case -3:
            func_020927b0(param_1, data_0213c2ec, -1);
            return;
        case -2:
            func_020927b0(param_1, data_0213c2f0, -1);
            return;
        case -1:
            func_020927b0(param_1, data_0213c2f4, -1);
            return;
        case 0:
            func_020927b0(param_1, data_0213c2f8, 0);
            return;
        case 1:
            func_020927b0(param_1, data_0213c2fc, 0);
            return;
        case 2:
            func_020927b0(param_1, data_0213c300, 0);
            return;
        case 3:
            func_020927b0(param_1, data_0213c304, 0);
            return;
        case 4:
            func_020927b0(param_1, data_0213c308, 1);
            return;
        case 5:
            func_020927b0(param_1, data_0213c30c, 1);
            return;
        case 6:
            func_020927b0(param_1, data_0213c310, 1);
            return;
        case 7:
            func_020927b0(param_1, data_0213c314, 2);
            return;
        case 8:
            func_020927b0(param_1, data_0213c318, 2);
            return;
    }
    func_020923d0(F.a, (param_2 + (s32) (((u32) param_2 & 0x80000000u) >> 31)) >> 1);
    func_020928ec(param_1, F.a, F.a);
    if ((param_2 & 1) == 0) {
        return;
    }
    *(T19 *) F.b = *(T19 *) param_1;
    if (param_2 > 0) {
        func_020927b0(F.a, data_0213c2fc, 0);
    } else {
        func_020927b0(F.a, data_0213c2f4, -1);
    }
    func_020928ec(param_1, F.b, F.a);
}
