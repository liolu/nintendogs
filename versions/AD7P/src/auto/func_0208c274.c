/* compiler: 1.2/base */
/* func_0208c320 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021596f0[];
extern u8 data_0213f408[];
extern u8 data_0213f40c[];
extern u8 data_0213f410[];
extern u8 data_0213f414[];
extern u8 data_0213f418[];
extern u8 data_0213f41c[];
extern u8 data_0213f430[];
extern void func_0205f0c0();

void func_0208c274(u32 param_1, u32 param_2, u32 param_3, s32 param_4) {
    u32 uVar1 = 0;
    if (param_4 == 27) {
        switch (*(u16 *) (data_021596f0 + 4)) {
            case 2:
                uVar1 = (u32) data_0213f408;
                break;
            case 3:
                uVar1 = (u32) data_0213f40c;
                break;
            case 4:
                uVar1 = (u32) data_0213f410;
                break;
            case 5:
                uVar1 = (u32) data_0213f414;
                break;
            default:
                uVar1 = (u32) data_0213f418;
                break;
        }
    }
    if (uVar1 != 0) {
        func_0205f0c0(param_1, param_2, (u32) data_0213f41c, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, (u32) data_0213f430, param_3);
}
