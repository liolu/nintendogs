/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0210fd5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215466c;

extern u32 data_02154658;
extern u32 data_02154654;
extern u32 data_02154644;
extern u32 data_0215467c;
extern u32 data_02154608;
extern u32 data_02154624;
extern u32 data_02154620;
extern s32 data_0213d198;

extern void func_02097550(void);

void func_02096a6c(void) {
    u32 v;
    if (data_02154658 == 0) {
        if (data_02154654 == 0) {
            func_02097550();
            data_02154644 = 0;
            data_02154654 = 0;
        } else {
            v                       = data_0215467c;
            *(u8 *) &data_02154608  = 2;
            data_02154624           = v;
            *(u16 *) &data_02154620 = 0;
            data_0215466c           = 0;
        }
    }
    data_0213d198 = -7;
}
