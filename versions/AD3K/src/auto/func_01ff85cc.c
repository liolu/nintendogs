/* compiler: 1.2/base */
#include "ctx.h"
extern s32 func_020630bc(s32 a, s32 b);

s32 func_01ff85cc(s32 a, s32 b) {
    if (b == 0) {
        return a;
    }
    return func_020630bc(a, b);
}
