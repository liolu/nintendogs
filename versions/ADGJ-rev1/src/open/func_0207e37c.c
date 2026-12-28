#include "m2c.h"
s32 func_0207e37c(s32 arg0) {
    s32 *p;
    s32 *ac;

    p  = (s32 *) (arg0 + 0x24);
    ac = (s32 *) (arg0 + 0x1C);
    if (*ac != p[1]) {
        return 0;
    }
    *ac  = p[0];
    p[1] = *ac;
    return *ac - arg0;
}
