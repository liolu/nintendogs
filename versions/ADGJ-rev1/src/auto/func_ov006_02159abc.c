/* compiler: 1.2/base */
/* func_020d7358 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov006_0215bb64[];
extern u16 func_020713c8(u32 a);
extern s32 func_02071304(u32 a, u32 b, s32 *c, s32 *d);

u32 func_ov006_02159abc(u32 acc) {
    s32 iStack_20;
    s32 iStack_1c;
    s32 j;
    s32 i;
    s32 r;

    r = func_02071304(0x438, func_020713c8(*(u16 *) (*(u8 **) data_ov006_0215bb64 + 256 + 10)), &iStack_20, &iStack_1c);
    if (r != 0) {
        acc = (acc + 1) & 0xff;
    }
    acc = (acc + 2) & 0xff;
    for (i = 0; i < 16; i++) {
        if (((u32 *) (*(u8 **) data_ov006_0215bb64 + 0x40))[i] != 0) {
            for (j = 0; j < 10; j++) {
                func_020713c8(*(u16 *) (*(u8 **) data_ov006_0215bb64 + 256 + 10));
            }
            acc = (acc + 1) & 0xff;
        }
    }
    return acc;
}
