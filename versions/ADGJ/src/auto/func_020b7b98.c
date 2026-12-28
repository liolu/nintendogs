/* compiler: 1.2/base */
/* func_0211eb60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_02156a18;
extern s32 func_020039ec(void);
extern void func_020c7e9c(s32 a);
extern s32 func_020c7e30(void);

void func_020b7b98(u8 *param_1) {
    u8 *A;
    u8 *q;

    A = *(u8 **) &data_021554e8;
    q = param_1 + 0x92c;
    if (*(u16 *) (A + 0xfcc8) != 0) {
        return;
    }
    if (*(s32 *) (*(u8 **) &data_02156a18 + 0xa4) == 0) {
        return;
    }
    if (*(s32 *) (A + 0xb4) == 25) {
        goto c25;
    }
    if (*(s32 *) (A + 0xb4) != 27) {
        goto other;
    }
    if (*(s32 *) (param_1 + 0x750) == 0) {
        goto z27;
    }
    if (func_020c7e30() == 0) {
        return;
    }
    *(s32 *) (*(u8 **) &data_021554e8 + 0x34d4) = 1;
    return;
z27:
    if (func_020039ec() == 0) {
        return;
    }
    func_020c7e9c(*(u16 *) (q + 10));
    *(s32 *) (param_1 + 0x750) = 1;
    return;
c25:
    if (func_020039ec() == 0) {
        return;
    }
    if (1) {
        *(s32 *) (*(u8 **) &data_021554e8 + 0x34d4) = 1;
    }
    return;
other:
    *(s32 *) (A + 0x34d4) = 1;
}
