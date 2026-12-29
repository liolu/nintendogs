/* compiler: 1.2/base */
/* func_020b7088 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0x9c4];
    s32 f;
} T1;

extern s32 data_02153740;
extern BOOL func_02095610(u32 p);
extern BOOL func_0209335c(u32 p);
extern void func_0209565c(u32 p, s32 v);
extern u32 func_02095590(u32 p, s32 v);
extern BOOL func_02095524(u32 p);
extern u32 func_02095784(u32 p);

void func_0209ed58(u32 param_1) {
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            func_02095610(param_1);
            return;
        case 1:
            if (func_0209335c(param_1) != 0) {
                return;
            }
            uVar2 = ((T1 *) ((u8 *) data_02153740 + 0x1000))->f + 1;
            switch (uVar2) {
                case 0:
                    func_0209565c(param_1, 4);
                    func_02095590(param_1, 0);
                    return;
                case 1:
                    func_0209565c(param_1, 13);
                    func_02095590(param_1, 0);
                    return;
                case 2:
                case 3:
                case 4:
                default:
                    break;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524(param_1) == 0) {
                return;
            }
            func_02095784(param_1);
            return;
        default:
            break;
    }
}
