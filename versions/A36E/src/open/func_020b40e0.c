/* compiler: 1.2/base */
/* func_020b6f88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern s32 func_020aa9f4(u8 *p);
extern s32 func_020a8738(u8 *p);
extern void func_020aaa40(u8 *p, u32 a);
extern u32 func_020aa974(u8 *p, u32 a);
extern s32 func_020aa908(u8 *p);
extern u32 func_020aab68(u8 *p);

u32 func_020b40e0(u8 *param_1) {
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020aa9f4(param_1);
        case 1: {
            s32 rr = func_020a8738(param_1);
            if (rr != 0) {
                return rr;
            }
        }
            uVar2 = *(s32 *) (*(u8 **) &data_02154940 + 0xb80) + 1;
            switch (uVar2) {
                case 0:
                    func_020aaa40(param_1, 12);
                    uVar2 = func_020aa974(param_1, 0);
                    return uVar2;
                case 1:
                    break;
                case 2:
                    func_020aaa40(param_1, 14);
                    uVar2 = func_020aa974(param_1, 0);
                    return uVar2;
                case 3:
                    break;
                case 4:
                    func_020aaa40(param_1, 15);
                    uVar2 = func_020aa974(param_1, 0);
                    return uVar2;
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4: {
            s32 rr = func_020aa908(param_1);
            if (rr == 0) {
                return rr;
            }
        }
            uVar2 = func_020aab68(param_1);
            break;
    }
    return uVar2;
}
