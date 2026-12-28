/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df4c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154628;

extern u32 data_0215465c;
extern u32 data_02154604;
extern u32 data_02154624;
extern u16 data_021545f4;
extern u8 data_021545e8;
extern u32 data_0215461c;
void func_020975ac(void);

void func_02096dd0(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_0215465c;
    one           = 1;
    zz            = 0;
    data_02154604 = v;
    data_02154624 = one;
    data_02154628 = zz;
    data_021545f4 = zz;
    p             = &data_021545e8;
    *(u8 *) p     = (u8) zz;
    func_020975ac();
    data_0215461c = data_0215465c;
}
