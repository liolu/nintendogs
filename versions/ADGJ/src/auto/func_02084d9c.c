/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d5da4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    void *p0;
    u16 h4;
    u16 h6;
    u8 b[6];
} D;

extern D data_0214b720;
extern u32 data_0214b780;
extern u16 func_02095360(void);

void func_02084d9c(u16 param_1) {
    u16 r;

    data_0214b720.h4   = param_1;
    data_0214b720.p0   = &data_0214b780;
    r                  = func_02095360();
    data_0214b720.b[0] = 0xff;
    data_0214b720.b[1] = 0xff;
    data_0214b720.b[2] = 0xff;
    data_0214b720.b[3] = 0xff;
    data_0214b720.b[4] = 0xff;
    data_0214b720.b[5] = 0xff;
    data_0214b720.h6   = r;
}
