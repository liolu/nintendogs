/* compiler: 1.2/base */
/* func_02029648 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern u8 *data_0214b480;

extern s32 func_021060d4(void);
extern s32 func_02092d80(u8 *g, u8 *p, s32 v);

s32 func_02029338(u8 *p) {
    s32 cv;
    s32 iv3;
    s32 b;

    if (((*(u16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto fail;
    }
    cv = *(s8 *) (p + 0x88);
    if (cv != func_021060d4()) {
        goto fail;
    }
    if (cv != *(s8 *) (data_0214b484 + 12)) {
        goto fail;
    }
    iv3 = *(s32 *) (*(u8 **) (p + 0x9e4) + 8);
    b   = ((s32) (((s64) (iv3) * (iv3) + 0x800) >> 12));
    if (func_02092d80(data_0214b480, p + 0x324 + *(s32 *) (p + 0x4a8) * 12, ((s32) (((s64) (b) * (820) + 0x800) >> 12))) !=
        0) {
        *(s16 *) (p + 0xe8) = (s16) (*(s32 *) (p + 0x4a8) + 540);
        return 1;
    }
    iv3 = *(s32 *) (*(u8 **) (p + 0x9e4) + 8);
    b   = ((s32) (((s64) (iv3) * (iv3) + 0x800) >> 12));
    if (func_02092d80(data_0214b480, p + 0x33c + *(s32 *) (p + 0x4a8) * 12, ((s32) (((s64) (b) * (410) + 0x800) >> 12))) !=
        0) {
        *(s16 *) (p + 0xe8) = (s16) (*(s32 *) (p + 0x4a8) + 542);
        return 1;
    }
    iv3 = *(s32 *) (*(u8 **) (p + 0x9e4) + 8);
    b   = ((s32) (((s64) (iv3) * (iv3) + 0x800) >> 12));
    if (func_02092d80(data_0214b480, p + 0x378, ((s32) (((s64) (b) * (2050) + 0x800) >> 12))) != 0) {
        *(s16 *) (p + 0xe8) = (s16) (*(s32 *) (p + 0x4a8) + 531);
        return 1;
    }
fail:
    return 0;
}
