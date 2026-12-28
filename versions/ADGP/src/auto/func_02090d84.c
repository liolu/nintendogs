/* compiler: 1.2/base */
/* func_02090fcc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[4];
    u16 f4;
} Obj04;

extern Obj04 data_02158e70;
extern u8 data_021417ec[];
extern u8 data_021417f0[];
extern u8 data_021417f4[];
extern u8 data_021417f8[];
extern u8 data_021417fc[];
extern u8 data_02141800[];
extern u8 data_02141810[];

void func_0205f050(u8 *buf, s32 n, u8 *fmt, ...);

void func_02090d84(u8 *param_1, s32 param_2, u32 param_3) {
    u32 uVar1;

    switch (data_02158e70.f4) {
        case 2:
            uVar1 = (u32) data_021417ec;
            break;
        case 3:
            uVar1 = (u32) data_021417f0;
            break;
        case 4:
            uVar1 = (u32) data_021417f4;
            break;
        case 5:
            uVar1 = (u32) data_021417f8;
            break;
        default:
            uVar1 = (u32) data_021417fc;
            break;
    }
    if (uVar1 != 0) {
        func_0205f050(param_1, param_2, data_02141800, uVar1, param_3);
        return;
    }
    func_0205f050(param_1, param_2, data_02141810, param_3);
}
