/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df15c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a6ec;

extern u32 data_0214a6d8;
extern u32 data_0214a6c0;
extern u32 data_0214a6d4;
extern u32 data_0214a6fc;
extern u32 data_0214a68c;
extern u32 data_0214a6a4;
extern u32 data_0214a690;
extern s32 data_0213a268;

extern void func_02068828(void);

void func_02067d4c(void) {
    u32 v;
    if (data_0214a6d8 == 0) {
        if (data_0214a6c0 == 0) {
            func_02068828();
            data_0214a6d4 = 0;
            data_0214a6c0 = 0;
        } else {
            v                       = data_0214a6fc;
            *(u8 *) &data_0214a68c  = 2;
            data_0214a6a4           = v;
            *(u16 *) &data_0214a690 = 0;
            data_0214a6ec           = 0;
        }
    }
    data_0213a268 = -7;
}
