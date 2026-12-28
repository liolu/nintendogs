/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020ecfbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    void *p0;
    u16 h4;
    u16 h6;
    u8 b[6];
} D;

extern D data_02155680;
extern u32 data_021556e0;
extern u16 func_020641dc(void);

void func_020bf9a8(u16 param_1) {
    u16 r;

    data_02155680.h4   = param_1;
    data_02155680.p0   = &data_021556e0;
    r                  = func_020641dc();
    data_02155680.b[0] = 0xff;
    data_02155680.b[1] = 0xff;
    data_02155680.b[2] = 0xff;
    data_02155680.b[3] = 0xff;
    data_02155680.b[4] = 0xff;
    data_02155680.b[5] = 0xff;
    data_02155680.h6   = r;
}
