/* compiler: 1.2/base */
/* func_02090fcc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[4];
    u16 f4;
} Obj04;

extern Obj04 data_021596f0;
extern u8 data_02142080[];
extern u8 data_02142084[];
extern u8 data_02142088[];
extern u8 data_0214208c[];
extern u8 data_02142090[];
extern u8 data_02142094[];
extern u8 data_021420a4[];

void func_0205f0c0(u8 *buf, s32 n, u8 *fmt, ...);

void func_02090f20(u8 *param_1, s32 param_2, u32 param_3) {
    u32 uVar1;

    switch (data_021596f0.f4) {
        case 2:
            uVar1 = (u32) data_02142080;
            break;
        case 3:
            uVar1 = (u32) data_02142084;
            break;
        case 4:
            uVar1 = (u32) data_02142088;
            break;
        case 5:
            uVar1 = (u32) data_0214208c;
            break;
        default:
            uVar1 = (u32) data_02142090;
            break;
    }
    if (uVar1 != 0) {
        func_0205f0c0(param_1, param_2, data_02142094, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, data_021420a4, param_3);
}
