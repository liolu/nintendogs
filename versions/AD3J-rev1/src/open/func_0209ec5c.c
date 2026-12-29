/* compiler: 1.2/base */
/* func_020b6f88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern s32 func_02095610(u8 *p);
extern s32 func_0209335c(u8 *p);
extern void func_0209565c(u8 *p, u32 a);
extern u32 func_02095590(u8 *p, u32 a);
extern s32 func_02095524(u8 *p);
extern u32 func_02095784(u8 *p);

u32 func_0209ec5c(u8 *param_1) {
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_02095610(param_1);
        case 1: {
            s32 rr = func_0209335c(param_1);
            if (rr != 0) {
                return rr;
            }
        }
            uVar2 = *(s32 *) (*(u8 **) &data_02153740 + 0x9cc) + 1;
            switch (uVar2) {
                case 0:
                    func_0209565c(param_1, 12);
                    uVar2 = func_02095590(param_1, 0);
                    return uVar2;
                case 1:
                    break;
                case 2:
                    func_0209565c(param_1, 14);
                    uVar2 = func_02095590(param_1, 0);
                    return uVar2;
                case 3:
                    break;
                case 4:
                    func_0209565c(param_1, 15);
                    uVar2 = func_02095590(param_1, 0);
                    return uVar2;
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4: {
            s32 rr = func_02095524(param_1);
            if (rr == 0) {
                return rr;
            }
        }
            uVar2 = func_02095784(param_1);
            break;
    }
    return uVar2;
}
