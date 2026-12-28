/* compiler: 1.2/base */
/* func_0211eb60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_021534f4;
extern s32 func_02003a50(void);
extern void func_020a2158(s32 a);
extern s32 func_020a20ec(void);

void func_020fafcc(u8 *param_1) {
    u8 *A;
    u8 *q;

    A = *(u8 **) &data_02154940;
    q = param_1 + 0xae4;
    if (*(u16 *) (A + 0xff84) != 0) {
        return;
    }
    if (*(s32 *) (*(u8 **) &data_021534f4 + 0xa4) == 0) {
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
    if (func_020a20ec() == 0) {
        return;
    }
    *(s32 *) (*(u8 **) &data_02154940 + 0x368c) = 1;
    return;
z27:
    if (func_02003a50() == 0) {
        return;
    }
    func_020a2158(*(u16 *) (q + 10));
    *(s32 *) (param_1 + 0x930) = 1;
    return;
c25:
    if (func_02003a50() == 0) {
        return;
    }
    if (1) {
        *(s32 *) (*(u8 **) &data_02154940 + 0x368c) = 1;
    }
    return;
other:
    *(s32 *) (A + 0x368c) = 1;
}
