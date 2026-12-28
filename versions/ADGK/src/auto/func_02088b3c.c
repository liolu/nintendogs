/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02088b4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02088bac(void);
extern void func_02088f28(void);
extern void func_02088f04(void);

void func_02088b3c(u16 *param_1) {
    s32 i;
    u8 *t;
    u8 *pp;
    param_1[0]             = 1;
    param_1[2]             = 1;
    param_1[4]             = 0;
    param_1[5]             = 0;
    *(u32 *) (param_1 + 8) = (u32) func_02088bac;
    param_1[7]             = 5;
    if (param_1[6] == 0) {
        *(u32 *) (param_1 + 10) = (u32) func_02088f28;
    } else {
        *(u32 *) (param_1 + 10) = (u32) func_02088f04;
    }
    for (i = 0; i < 192; i++) {
        t   = (u8 *) ((u32) param_1 + (u32) i);
        pp  = t + 26;
        *pp = 16;
    }
}
