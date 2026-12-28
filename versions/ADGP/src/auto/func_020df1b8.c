/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df15c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215acd4;

extern u32 data_0215acc0;
extern u32 data_0215acbc;
extern u32 data_0215acac;
extern u32 data_0215ace4;
extern u32 data_0215ac70;
extern u32 data_0215ac8c;
extern u32 data_0215ac88;
extern s32 data_02144978;

extern void func_020dfc94(void);

void func_020df1b8(void) {
    u32 v;
    if (data_0215acc0 == 0) {
        if (data_0215acbc == 0) {
            func_020dfc94();
            data_0215acac = 0;
            data_0215acbc = 0;
        } else {
            v                       = data_0215ace4;
            *(u8 *) &data_0215ac70  = 2;
            data_0215ac8c           = v;
            *(u16 *) &data_0215ac88 = 0;
            data_0215acd4           = 0;
        }
    }
    data_02144978 = -7;
}
