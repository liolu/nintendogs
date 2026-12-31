/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern void func_020fff38(s32 a, s32 b, s32 c, s32 d, s32 e);

/* Forward the first three arguments, with zero for the last two. */
void func_020ffef8(s32 a, s32 b, s32 c) {
    func_020fff38(a, b, c, 0, 0);
}
