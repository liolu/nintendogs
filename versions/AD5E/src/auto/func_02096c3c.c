/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210ff2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215466c;

extern u32 data_02154680;
extern u32 data_02154654;
extern u32 data_02154644;
extern u32 data_0215467c;
extern u32 data_02154624;
extern u8 data_02154608[];
extern u16 data_02154620[];
extern void func_02097550(void);
extern void func_020975ac(void);

void func_02096c3c(void) {
    u32 t;

    if (data_02154680 != 1) {
        return;
    }
    if (data_02154654 == 0 || data_02154644 == 0) {
        func_02097550();
        data_02154644 = 0;
        data_02154654 = 0;
    } else {
        u32 two          = 2;
        t                = data_0215467c;
        data_02154624    = t;
        data_02154608[0] = (u8) two;
        data_02154620[0] = 0;
        data_0215466c    = 0;
        func_020975ac();
    }
    data_02154680 = 0;
}
