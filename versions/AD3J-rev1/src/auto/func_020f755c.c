/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df4c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021550b0;

extern u32 data_021550e4;
extern u32 data_0215508c;
extern u32 data_021550ac;
extern u16 data_0215507c;
extern u8 data_02155070;
extern u32 data_021550a4;
void func_020f7d30(void);

void func_020f755c(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_021550e4;
    one           = 1;
    zz            = 0;
    data_0215508c = v;
    data_021550ac = one;
    data_021550b0 = zz;
    data_0215507c = zz;
    p             = &data_02155070;
    *(u8 *) p     = (u8) zz;
    func_020f7d30();
    data_021550a4 = data_021550e4;
}
