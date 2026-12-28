/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02106908 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215dc74;

extern u32 data_0215dc88;
extern u32 data_0215dc5c;
extern u32 data_0215dc4c;
extern u32 data_0215dc84;
extern u32 data_0215dc2c;
extern u8 data_0215dc10[];
extern u16 data_0215dc28[];
extern void func_020e0ce0(void);
extern void func_020e0d3c(void);

void func_020e03d4(void) {
    u32 t;

    if (data_0215dc88 != 1) {
        return;
    }
    if (data_0215dc5c == 0 || data_0215dc4c == 0) {
        func_020e0ce0();
        data_0215dc4c = 0;
        data_0215dc5c = 0;
    } else {
        u32 two          = 2;
        t                = data_0215dc84;
        data_0215dc2c    = t;
        data_0215dc10[0] = (u8) two;
        data_0215dc28[0] = 0;
        data_0215dc74    = 0;
        func_020e0d3c();
    }
    data_0215dc88 = 0;
}
