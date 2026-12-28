/* compiler: 1.2/base */
#include "ctx.h"
extern s32 func_02067ca0(s32 a, s32 b);

s32 func_01ff8958(s32 a, s32 b) {
    if (b == 0) {
        return a;
    }
    return func_02067ca0(a, b);
}
