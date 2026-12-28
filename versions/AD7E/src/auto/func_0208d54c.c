/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020e2464 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021567cc;

extern u32 data_021567b8;
extern u32 data_021567b4;
extern u32 data_021567a4;
extern u32 data_021567dc;
extern u32 data_02156768;
extern u32 data_02156784;
extern u32 data_02156780;
extern s32 data_0213efa0;

extern void func_0208e030(void);

void func_0208d54c(void) {
    u32 v;
    if (data_021567b8 == 0) {
        if (data_021567b4 == 0) {
            func_0208e030();
            data_021567a4 = 0;
            data_021567b4 = 0;
        } else {
            v                       = data_021567dc;
            *(u8 *) &data_02156768  = 2;
            data_02156784           = v;
            *(u16 *) &data_02156780 = 0;
            data_021567cc           = 0;
        }
    }
    data_0213efa0 = -7;
}
