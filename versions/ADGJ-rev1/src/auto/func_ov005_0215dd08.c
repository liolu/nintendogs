/* compiler: 1.2/base */
/* func_ov006_021620ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} Vec3u;

extern u8 *data_0214b484;

void func_ov005_0215dd08(Vec3u *dst) {
    *dst = *(Vec3u *) (data_0214b484 + 0x70);
}
