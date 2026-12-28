/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020b7b60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[4];
    u16 f4;
} Obj04;

extern Obj04 data_0215b810;
extern u8 data_02144364[];
extern u8 data_02144368[];
extern u8 data_0214436c[];
extern u8 data_02144370[];
extern u8 data_02144374[];
extern u8 data_02144378[];
extern u8 data_02144388[];

void func_0205f0c0(u8 *buf, s32 n, u8 *fmt, ...);

void func_020b7ab4(u8 *param_1, s32 param_2, u32 param_3) {
    u32 uVar1;

    switch (data_0215b810.f4) {
        case 2:
            uVar1 = (u32) data_02144364;
            break;
        case 3:
            uVar1 = (u32) data_02144368;
            break;
        case 4:
            uVar1 = (u32) data_0214436c;
            break;
        case 5:
            uVar1 = (u32) data_02144370;
            break;
        default:
            uVar1 = (u32) data_02144374;
            break;
    }
    if (uVar1 != 0) {
        func_0205f0c0(param_1, param_2, data_02144378, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, data_02144388, param_3);
}
