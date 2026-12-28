/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e2634 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021567cc;

extern u32 data_021567e0;
extern u32 data_021567b4;
extern u32 data_021567a4;
extern u32 data_021567dc;
extern u32 data_02156784;
extern u8 data_02156768[];
extern u16 data_02156780[];
extern void func_0208e030(void);
extern void func_0208e08c(void);

void func_0208d71c(void) {
    u32 t;

    if (data_021567e0 != 1) {
        return;
    }
    if (data_021567b4 == 0 || data_021567a4 == 0) {
        func_0208e030();
        data_021567a4 = 0;
        data_021567b4 = 0;
    } else {
        u32 two          = 2;
        t                = data_021567dc;
        data_02156784    = t;
        data_02156768[0] = (u8) two;
        data_02156780[0] = 0;
        data_021567cc    = 0;
        func_0208e08c();
    }
    data_021567e0 = 0;
}
