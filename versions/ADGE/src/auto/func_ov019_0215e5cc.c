/* compiler: 1.2/b56 */
/* func_ov019_0216052c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov019_0215ad48(s32 a);
extern void func_ov019_0215ab28(s32 a, s32 *b);
extern void func_0206823c(s32 *a, void *b, s32 *c);

void func_ov019_0215e5cc(u8 *param_1) {
    s32 iVar4;
    s32 aStack[3];
    iVar4 = func_ov019_0215ad48((s16) * (s16 *) (param_1 + 0x2c));
    if (iVar4 == 0) {
        return;
    }
    if (*(s32 *) (param_1 + 0x34) > 0) {
        *(s32 *) (*(u8 **) (param_1 + 0xac) + 8) = 1;
    }
    if (*(s32 *) (*(u8 **) (param_1 + 0xac) + 8) != 0) {
        func_ov019_0215ab28(iVar4, aStack);
        func_0206823c(aStack, param_1 + 0x3c, aStack);
        *(s32 *) (param_1 + 0x30) = (*(s32 *) (param_1 + 0x30) + aStack[0]) >> 2;
        *(s32 *) (param_1 + 0x38) = (*(s32 *) (param_1 + 0x38) + aStack[2]) >> 2;
        if (((s32) ((((s64) (aStack[2]) * (aStack[2])) + 0x800) >> 12)) +
                (((s32) ((((s64) (aStack[0]) * (aStack[0])) + 0x800) >> 12)) +
                 ((s32) ((((s64) (aStack[1]) * (aStack[1])) + 0x800) >> 12))) <
            0x802) {
            *(u16 *) (param_1 + 0x1e) = 3;
        }
        return;
    }
}
