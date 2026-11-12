/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov007_0215bf24;

u8 *func_0211d878(void);
s32 func_0205eac0(void *, void *, s32);

s32 func_ov007_0215a270(void) {
    u8 *r4;
    u8 *r0;

    r4 = data_ov007_0215bf24 + 0x12E;
    r0 = func_0211d878();
    return func_0205eac0(r0 + 4, r4, 6) != 0;
}
