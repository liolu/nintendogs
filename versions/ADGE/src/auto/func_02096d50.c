/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern vu32 data_0215465c;
extern u8 data_021545e8;
extern u16 data_02154600;
extern u32 data_02154604;
extern u32 data_02154624;
extern u32 data_0215464c;
extern u32 data_02154634;
extern void func_020975ac(void);

void func_02096d50(void)
{
    u32 v;
    u32 one;
    v = data_0215465c;
    one = 1;
    data_02154604 = v;
    data_02154624 = one;
    data_021545e8 = 2;
    data_02154600 = 0;
    func_020975ac();
    data_0215464c = 0;
    data_02154634 = one;
}
