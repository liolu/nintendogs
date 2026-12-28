/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df15c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215464c;

extern u32 data_02154638;
extern u32 data_02154634;
extern u32 data_02154624;
extern u32 data_0215465c;
extern u32 data_021545e8;
extern u32 data_02154604;
extern u32 data_02154600;
extern s32 data_0213d178;

extern void func_02097550(void);

void func_02096a6c(void) {
    u32 v;
    if (data_02154638 == 0) {
        if (data_02154634 == 0) {
            func_02097550();
            data_02154624 = 0;
            data_02154634 = 0;
        } else {
            v                       = data_0215465c;
            *(u8 *) &data_021545e8  = 2;
            data_02154604           = v;
            *(u16 *) &data_02154600 = 0;
            data_0215464c           = 0;
        }
    }
    data_0213d178 = -7;
}
