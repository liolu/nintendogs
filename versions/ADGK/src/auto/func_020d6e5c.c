/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d5da4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    void *p0;
    u16 h4;
    u16 h6;
    u8 b[6];
} D;

extern D data_0215cb00;
extern u32 data_0215cb60;
extern u16 func_0205f68c(void);

void func_020d6e5c(u16 param_1) {
    u16 r;

    data_0215cb00.h4   = param_1;
    data_0215cb00.p0   = &data_0215cb60;
    r                  = func_0205f68c();
    data_0215cb00.b[0] = 0xff;
    data_0215cb00.b[1] = 0xff;
    data_0215cb00.b[2] = 0xff;
    data_0215cb00.b[3] = 0xff;
    data_0215cb00.b[4] = 0xff;
    data_0215cb00.b[5] = 0xff;
    data_0215cb00.h6   = r;
}
