/* compiler: 1.2/base */
/* func_0211eb60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159e70;
extern u32 data_02159e64;
extern s32 func_02003a50(void);
extern void func_0210e3f4(s32 a);
extern s32 func_0210e388(void);

void func_0209d90c(u8 *param_1) {
    u8 *A;
    u8 *q;

    A = *(u8 **) &data_02159e70;
    q = param_1 + 7360;
    if (*(u16 *) (A + 0x11160) != 0) {
        return;
    }
    if (*(s32 *) (*(u8 **) &data_02159e64 + 0xa4) == 0) {
        return;
    }
    if (*(s32 *) (A + 0xb4) == 25) {
        goto c25;
    }
    if (*(s32 *) (A + 0xb4) != 27) {
        goto other;
    }
    if (*(s32 *) (param_1 + 0x930) == 0) {
        goto z27;
    }
    if (func_0210e388() == 0) {
        return;
    }
    *(s32 *) (*(u8 **) &data_02159e70 + 0x4868) = 1;
    return;
z27:
    if (func_02003a50() == 0) {
        return;
    }
    func_0210e3f4(*(u16 *) (q + 10));
    *(s32 *) (param_1 + 0x930) = 1;
    return;
c25:
    if (func_02003a50() == 0) {
        return;
    }
    if (1) {
        *(s32 *) (*(u8 **) &data_02159e70 + 0x4868) = 1;
    }
    return;
other:
    *(s32 *) (A + 0x4868) = 1;
}
