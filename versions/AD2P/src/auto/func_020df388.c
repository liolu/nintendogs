/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02105c18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215acd4;

extern u32 data_0215ace8;
extern u32 data_0215acbc;
extern u32 data_0215acac;
extern u32 data_0215ace4;
extern u32 data_0215ac8c;
extern u8 data_0215ac70[];
extern u16 data_0215ac88[];
extern void func_020dfc94(void);
extern void func_020dfcf0(void);

void func_020df388(void) {
    u32 t;

    if (data_0215ace8 != 1) {
        return;
    }
    if (data_0215acbc == 0 || data_0215acac == 0) {
        func_020dfc94();
        data_0215acac = 0;
        data_0215acbc = 0;
    } else {
        u32 two          = 2;
        t                = data_0215ace4;
        data_0215ac8c    = t;
        data_0215ac70[0] = (u8) two;
        data_0215ac88[0] = 0;
        data_0215acd4    = 0;
        func_020dfcf0();
    }
    data_0215ace8 = 0;
}
