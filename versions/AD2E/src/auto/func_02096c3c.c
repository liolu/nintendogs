/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215464c;

extern u32 data_02154660;
extern u32 data_02154634;
extern u32 data_02154624;
extern u32 data_0215465c;
extern u32 data_02154604;
extern u8 data_021545e8[];
extern u16 data_02154600[];
extern void func_02097550(void);
extern void func_020975ac(void);

void func_02096c3c(void) {
    u32 t;

    if (data_02154660 != 1) {
        return;
    }
    if (data_02154634 == 0 || data_02154624 == 0) {
        func_02097550();
        data_02154624 = 0;
        data_02154634 = 0;
    } else {
        u32 two          = 2;
        t                = data_0215465c;
        data_02154604    = t;
        data_021545e8[0] = (u8) two;
        data_02154600[0] = 0;
        data_0215464c    = 0;
        func_020975ac();
    }
    data_02154660 = 0;
}
