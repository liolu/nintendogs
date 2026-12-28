/* compiler: 1.2/base */
/* func_0205226c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031050(u8 *p, u8 *p2);
extern void func_0203f798(u8 *p);
extern u32 func_020392d8(u8 *p);
extern void func_02047c30(u8 *p, s32 v);

u32 func_0205b51c(u8 *param_1, u8 *param_2) {
    switch (*(s16 *) (param_2 + 0xe8)) {
        default:
            switch (func_02031050(param_1, param_2)) {
                case -1:
                case 1:
                    return 0;
                case 0:
                    func_0203f798(param_1);
                    return func_020392d8(param_1);
            }
            break;
        case 0x292:
            switch (func_02031050(param_1, param_2)) {
                case 1:
                    func_02047c30(param_1, 0x290);
                    return 1;
                case -1:
                case 0:
                    func_0203f798(param_1);
                    return func_020392d8(param_1);
            }
            break;
        case 0x293:
            switch (func_02031050(param_1, param_2)) {
                case -1:
                case 0:
                case 1:
                    return 0;
            }
            break;
        case 0x294:
            switch (func_02031050(param_1, param_2)) {
                case -1:
                case 1:
                    return 0;
                case 0:
                    func_0203f798(param_1);
                    return func_020392d8(param_1);
            }
            break;
    }
    return 0;
}
