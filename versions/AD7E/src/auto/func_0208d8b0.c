/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e27c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021567a8;

extern u32 data_021567dc;
extern u32 data_02156784;
extern u32 data_021567a4;
extern u16 data_02156774;
extern u8 data_02156768;
extern u32 data_0215679c;
void func_0208e08c(void);

void func_0208d8b0(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_021567dc;
    one           = 1;
    zz            = 0;
    data_02156784 = v;
    data_021567a4 = one;
    data_021567a8 = zz;
    data_02156774 = zz;
    p             = &data_02156768;
    *(u8 *) p     = (u8) zz;
    func_0208e08c();
    data_0215679c = data_021567dc;
}
