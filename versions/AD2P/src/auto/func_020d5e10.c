/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020fc32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    void *p0;
    u16 h4;
    u16 h6;
    u8 b[6];
} D;

extern D data_02159360;
extern u32 data_021593c0;
extern u16 func_020645c4(void);

void func_020d5e10(u16 param_1) {
    u16 r;

    data_02159360.h4   = param_1;
    data_02159360.p0   = &data_021593c0;
    r                  = func_020645c4();
    data_02159360.b[0] = 0xff;
    data_02159360.b[1] = 0xff;
    data_02159360.b[2] = 0xff;
    data_02159360.b[3] = 0xff;
    data_02159360.b[4] = 0xff;
    data_02159360.b[5] = 0xff;
    data_02159360.h6   = r;
}
