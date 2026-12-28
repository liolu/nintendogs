/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d5da4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    void *p0;
    u16 h4;
    u16 h6;
    u8 b[6];
} D;

extern D data_02154b80;
extern u32 data_02154be0;
extern u16 func_020640c8(void);

void func_0211ca0c(u16 param_1) {
    u16 r;

    data_02154b80.h4   = param_1;
    data_02154b80.p0   = &data_02154be0;
    r                  = func_020640c8();
    data_02154b80.b[0] = 0xff;
    data_02154b80.b[1] = 0xff;
    data_02154b80.b[2] = 0xff;
    data_02154b80.b[3] = 0xff;
    data_02154b80.b[4] = 0xff;
    data_02154b80.b[5] = 0xff;
    data_02154b80.h6   = r;
}
