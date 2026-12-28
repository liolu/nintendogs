/* compiler: 1.2/base */
/* func_0211eb60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern u32 data_02154c70;
extern s32 func_020039ec(void);
extern void func_0208ce78(s32 a);
extern s32 func_0208ce0c(void);

void func_020fdd20(u8 *param_1) {
    u8 *A;
    u8 *q;

    A = *(u8 **) &data_02153740;
    q = param_1 + 0x930;
    if (*(u16 *) (A + 0xfdd0) != 0) {
        return;
    }
    if (*(s32 *) (*(u8 **) &data_02154c70 + 0xa4) == 0) {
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
    if (func_0208ce0c() == 0) {
        return;
    }
    *(s32 *) (*(u8 **) &data_02153740 + 0x34d8) = 1;
    return;
z27:
    if (func_020039ec() == 0) {
        return;
    }
    func_0208ce78(*(u16 *) (q + 10));
    *(s32 *) (param_1 + 0x750) = 1;
    return;
c25:
    if (func_020039ec() == 0) {
        return;
    }
    if (1) {
        *(s32 *) (*(u8 **) &data_02153740 + 0x34d8) = 1;
    }
    return;
other:
    *(s32 *) (A + 0x34d8) = 1;
}
