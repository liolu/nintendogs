/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df15c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ad54;

extern u32 data_0215ad40;
extern u32 data_0215ad3c;
extern u32 data_0215ad2c;
extern u32 data_0215ad64;
extern u32 data_0215acf0;
extern u32 data_0215ad0c;
extern u32 data_0215ad08;
extern s32 data_0214520c;

extern void func_020dff24(void);

void func_020df448(void) {
    u32 v;
    if (data_0215ad40 == 0) {
        if (data_0215ad3c == 0) {
            func_020dff24();
            data_0215ad2c = 0;
            data_0215ad3c = 0;
        } else {
            v                       = data_0215ad64;
            *(u8 *) &data_0215acf0  = 2;
            data_0215ad0c           = v;
            *(u16 *) &data_0215ad08 = 0;
            data_0215ad54           = 0;
        }
    }
    data_0214520c = -7;
}
