/* compiler: 1.2/base */
/* func_020b6f88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern s32 func_020d03e8(u8 *p);
extern s32 func_020ce160(u8 *p);
extern void func_020d0434(u8 *p, u32 a);
extern u32 func_020d0368(u8 *p, u32 a);
extern s32 func_020d02fc(u8 *p);
extern u32 func_020d055c(u8 *p);

u32 func_020d9844(u8 *param_1) {
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020d03e8(param_1);
        case 1: {
            s32 rr = func_020ce160(param_1);
            if (rr != 0) {
                return rr;
            }
        }
            uVar2 = *(s32 *) (*(u8 **) &data_021554e8 + 0x9c8) + 1;
            switch (uVar2) {
                case 0:
                    func_020d0434(param_1, 12);
                    uVar2 = func_020d0368(param_1, 0);
                    return uVar2;
                case 1:
                    break;
                case 2:
                    func_020d0434(param_1, 14);
                    uVar2 = func_020d0368(param_1, 0);
                    return uVar2;
                case 3:
                    break;
                case 4:
                    func_020d0434(param_1, 15);
                    uVar2 = func_020d0368(param_1, 0);
                    return uVar2;
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4: {
            s32 rr = func_020d02fc(param_1);
            if (rr == 0) {
                return rr;
            }
        }
            uVar2 = func_020d055c(param_1);
            break;
    }
    return uVar2;
}
