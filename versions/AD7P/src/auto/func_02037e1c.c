/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

void func_02037e1c(u8 *p, s32 target) {
    s32 step = *(s32 *) (p + 0x254);
    s32 d;

    if (step == 0) {
        d = -*(s32 *) (p + 0x818);
        if (d < -273) {
            *(s32 *) (p + 0x818) -= 273;
        } else if (d > 273) {
            *(s32 *) (p + 0x818) += 273;
        } else {
            *(s32 *) (p + 0x818) = 0;
        }
    } else {
        d = target - *(s32 *) (p + 0x818);
        if (d < -step * 3) {
            *(s32 *) (p + 0x818) -= step * 3;
        } else if (d > step * 3) {
            *(s32 *) (p + 0x818) += step * 3;
        } else {
            *(s32 *) (p + 0x818) = target;
        }
    }
    p[0x9c] = 1;
}
