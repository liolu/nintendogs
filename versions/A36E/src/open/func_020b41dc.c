/* compiler: 1.2/base */
/* func_020b7088 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0xd54];
    s32 f;
} T1;

extern s32 data_02154940;
extern BOOL func_020aa9f4(u32 p);
extern BOOL func_020a8738(u32 p);
extern void func_020aaa40(u32 p, s32 v);
extern u32 func_020aa974(u32 p, s32 v);
extern BOOL func_020aa908(u32 p);
extern u32 func_020aab68(u32 p);

void func_020b41dc(u32 param_1) {
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            func_020aa9f4(param_1);
            return;
        case 1:
            if (func_020a8738(param_1) != 0) {
                return;
            }
            uVar2 = ((T1 *) ((u8 *) data_02154940 + 0x1000))->f + 1;
            switch (uVar2) {
                case 0:
                    func_020aaa40(param_1, 4);
                    func_020aa974(param_1, 0);
                    return;
                case 1:
                    func_020aaa40(param_1, 13);
                    func_020aa974(param_1, 0);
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
            if (func_020aa908(param_1) == 0) {
                return;
            }
            func_020aab68(param_1);
            return;
        default:
            break;
    }
}
