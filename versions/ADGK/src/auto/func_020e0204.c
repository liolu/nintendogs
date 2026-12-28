/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_02106738 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215dc74;

extern u32 data_0215dc60;
extern u32 data_0215dc5c;
extern u32 data_0215dc4c;
extern u32 data_0215dc84;
extern u32 data_0215dc10;
extern u32 data_0215dc2c;
extern u32 data_0215dc28;
extern s32 data_02146ca8;

extern void func_020e0ce0(void);

void func_020e0204(void) {
    u32 v;
    if (data_0215dc60 == 0) {
        if (data_0215dc5c == 0) {
            func_020e0ce0();
            data_0215dc4c = 0;
            data_0215dc5c = 0;
        } else {
            v                       = data_0215dc84;
            *(u8 *) &data_0215dc10  = 2;
            data_0215dc2c           = v;
            *(u16 *) &data_0215dc28 = 0;
            data_0215dc74           = 0;
        }
    }
    data_02146ca8 = -7;
}
