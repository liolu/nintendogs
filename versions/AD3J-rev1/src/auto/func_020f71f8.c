/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df15c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021550d4;

extern u32 data_021550c0;
extern u32 data_021550bc;
extern u32 data_021550ac;
extern u32 data_021550e4;
extern u32 data_02155070;
extern u32 data_0215508c;
extern u32 data_02155088;
extern s32 data_021473cc;

extern void func_020f7cd4(void);

void func_020f71f8(void) {
    u32 v;
    if (data_021550c0 == 0) {
        if (data_021550bc == 0) {
            func_020f7cd4();
            data_021550ac = 0;
            data_021550bc = 0;
        } else {
            v                       = data_021550e4;
            *(u8 *) &data_02155070  = 2;
            data_0215508c           = v;
            *(u16 *) &data_02155088 = 0;
            data_021550d4           = 0;
        }
    }
    data_021473cc = -7;
}
