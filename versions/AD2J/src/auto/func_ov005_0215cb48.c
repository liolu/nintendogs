/* compiler: 1.2/base */
/* func_ov906_021620ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} Vec3u;

extern u8 *data_0214a674;

void func_ov005_0215cb48(Vec3u *dst) {
    *dst = *(Vec3u *) (data_0214a674 + 0x70);
}
