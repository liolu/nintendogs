/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d5da4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    void *p0;
    u16 h4;
    u16 h6;
    u8 b[6];
} D;

extern D data_02159be0;
extern u32 data_02159c40;
extern u16 func_0206462c(void);

void func_020d60a0(u16 param_1) {
    u16 r;

    data_02159be0.h4   = param_1;
    data_02159be0.p0   = &data_02159c40;
    r                  = func_0206462c();
    data_02159be0.b[0] = 0xff;
    data_02159be0.b[1] = 0xff;
    data_02159be0.b[2] = 0xff;
    data_02159be0.b[3] = 0xff;
    data_02159be0.b[4] = 0xff;
    data_02159be0.b[5] = 0xff;
    data_02159be0.h6   = r;
}
