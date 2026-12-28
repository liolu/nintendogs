/* compiler: 1.2/base */
/* func_0205e3f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_0205e3e8(u32 *a, void *b, s32 c);
extern void func_0205e524(u32 *a, void *b, void *c);

typedef struct {
    u32 a[9];
    u16 unk_24;
    u16 b[19];
} Frame58;
typedef struct {
    u16 a[19];
} T19;

void func_0205e008(u32 *param_1, s32 param_2) {
    Frame58 F;

    switch (param_2) {
        case -64:
            func_0205e3e8(param_1, data_0214067c, -20);
            return;
        case -53:
            func_0205e3e8(param_1, data_021406ac, -16);
            return;
        case -32:
            func_0205e3e8(param_1, data_021406d4, -10);
            return;
        case -16:
            func_0205e3e8(param_1, data_021406ec, -5);
            return;
        case -8:
            func_0205e3e8(param_1, data_021406fc, -3);
            return;
        case -7:
            func_0205e3e8(param_1, data_02140704, -3);
            return;
        case -6:
            func_0205e3e8(param_1, data_0214070c, -2);
            return;
        case -5:
            func_0205e3e8(param_1, data_02140714, -2);
            return;
        case -4:
            func_0205e3e8(param_1, data_0214071c, -2);
            return;
        case -3:
            func_0205e3e8(param_1, data_02140720, -1);
            return;
        case -2:
            func_0205e3e8(param_1, data_02140724, -1);
            return;
        case -1:
            func_0205e3e8(param_1, data_02140728, -1);
            return;
        case 0:
            func_0205e3e8(param_1, data_0214072c, 0);
            return;
        case 1:
            func_0205e3e8(param_1, data_02140730, 0);
            return;
        case 2:
            func_0205e3e8(param_1, data_02140734, 0);
            return;
        case 3:
            func_0205e3e8(param_1, data_02140738, 0);
            return;
        case 4:
            func_0205e3e8(param_1, data_0214073c, 1);
            return;
        case 5:
            func_0205e3e8(param_1, data_02140740, 1);
            return;
        case 6:
            func_0205e3e8(param_1, data_02140744, 1);
            return;
        case 7:
            func_0205e3e8(param_1, data_02140748, 2);
            return;
        case 8:
            func_0205e3e8(param_1, data_0214074c, 2);
            return;
    }
    func_0205e008(F.a, (param_2 + (s32) (((u32) param_2 & 0x80000000u) >> 31)) >> 1);
    func_0205e524(param_1, F.a, F.a);
    if ((param_2 & 1) == 0) {
        return;
    }
    *(T19 *) F.b = *(T19 *) param_1;
    if (param_2 > 0) {
        func_0205e3e8(F.a, data_02140730, 0);
    } else {
        func_0205e3e8(F.a, data_02140728, -1);
    }
    func_0205e524(param_1, F.b, F.a);
}
