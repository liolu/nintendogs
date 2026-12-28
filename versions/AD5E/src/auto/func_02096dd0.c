/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df4c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154648;

extern u32 data_0215467c;
extern u32 data_02154624;
extern u32 data_02154644;
extern u16 data_02154614;
extern u8 data_02154608;
extern u32 data_0215463c;
void func_020975ac(void);

void func_02096dd0(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_0215467c;
    one           = 1;
    zz            = 0;
    data_02154624 = v;
    data_02154644 = one;
    data_02154648 = zz;
    data_02154614 = zz;
    p             = &data_02154608;
    *(u8 *) p     = (u8) zz;
    func_020975ac();
    data_0215463c = data_0215467c;
}
