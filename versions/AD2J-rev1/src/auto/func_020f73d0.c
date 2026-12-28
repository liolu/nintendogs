/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021550d4;

extern u32 data_021550e8;
extern u32 data_021550bc;
extern u32 data_021550ac;
extern u32 data_021550e4;
extern u32 data_0215508c;
extern u8 data_02155070[];
extern u16 data_02155088[];
extern void func_020f7cdc(void);
extern void func_020f7d38(void);

void func_020f73d0(void) {
    u32 t;

    if (data_021550e8 != 1) {
        return;
    }
    if (data_021550bc == 0 || data_021550ac == 0) {
        func_020f7cdc();
        data_021550ac = 0;
        data_021550bc = 0;
    } else {
        u32 two          = 2;
        t                = data_021550e4;
        data_0215508c    = t;
        data_02155070[0] = (u8) two;
        data_02155088[0] = 0;
        data_021550d4    = 0;
        func_020f7d38();
    }
    data_021550e8 = 0;
}
