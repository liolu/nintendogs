/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ad54;

extern u32 data_0215ad68;
extern u32 data_0215ad3c;
extern u32 data_0215ad2c;
extern u32 data_0215ad64;
extern u32 data_0215ad0c;
extern u8 data_0215acf0[];
extern u16 data_0215ad08[];
extern void func_020dff24(void);
extern void func_020dff80(void);

void func_020df618(void) {
    u32 t;

    if (data_0215ad68 != 1) {
        return;
    }
    if (data_0215ad3c == 0 || data_0215ad2c == 0) {
        func_020dff24();
        data_0215ad2c = 0;
        data_0215ad3c = 0;
    } else {
        u32 two          = 2;
        t                = data_0215ad64;
        data_0215ad0c    = t;
        data_0215acf0[0] = (u8) two;
        data_0215ad08[0] = 0;
        data_0215ad54    = 0;
        func_020dff80();
    }
    data_0215ad68 = 0;
}
