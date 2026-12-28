/* compiler: 1.2/base */
/* func_0211eb60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ec98;
extern u32 data_0215c66c;
extern s32 func_02086b94(void);
extern void func_020a5f8c(s32 a);
extern s32 func_020a5f20(void);

void func_02120d84(u8 *param_1) {
    u8 *A;
    u8 *q;

    A = *(u8 **) &data_0215ec98;
    q = param_1 + 0x1cc4;
    if (*(u16 *) (A + 0x1116c) != 0) {
        return;
    }
    if (*(s32 *) (*(u8 **) &data_0215c66c + 0xa4) == 0) {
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
    if (func_020a5f20() == 0) {
        return;
    }
    *(s32 *) (*(u8 **) &data_0215ec98 + 0x486c) = 1;
    return;
z27:
    if (func_02086b94() == 0) {
        return;
    }
    func_020a5f8c(*(u16 *) (q + 10));
    *(s32 *) (param_1 + 0x930) = 1;
    return;
c25:
    if (func_02086b94() == 0) {
        return;
    }
    if (1) {
        *(s32 *) (*(u8 **) &data_0215ec98 + 0x486c) = 1;
    }
    return;
other:
    *(s32 *) (A + 0x486c) = 1;
}
