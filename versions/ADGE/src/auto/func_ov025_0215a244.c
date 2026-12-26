/* compiler: 1.2/base */
/* func_ov025_0215c1a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215a7e8[];
extern u8 data_0214d5fc[];
extern u32 func_02080c28(void);
extern void func_02080c3c(u32 a);
extern u32 func_020c1750(void);
extern u32 func_020c1794(void);
extern u32 func_020c189c(void);
extern u32 func_020bee8c(void);
extern u32 func_020c1a70(void);
extern u32 func_020c1848(void);
extern u32 func_020c1780(void);
extern u32 func_020c1824(void);
extern u32 func_020c17a8(void);
extern u32 func_020bee78(void);
extern void func_ov025_0215a3cc(u32 a);
extern void func_020c19f4(void);

void func_ov025_0215a244(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_02080c28();
    r6 = func_020c1750();
    r5 = func_020c1794();
    if (func_020c189c() == 5) {
        switch (func_020bee8c()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_02080c3c(r7);
    switch (*(s32 *) data_ov025_0215a7e8) {
        case 0:
            if (func_020c1a70() != 0) {
                *(s32 *) data_ov025_0215a7e8 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_020c1848() != 0) {
                if (func_020c1780() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_020c1824() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_020c17a8() != 0) {
                    *(s32 *) data_ov025_0215a7e8 = 2;
                }
            }
            break;
        case 2:
            if (func_020bee78() != 0) {
                if (r5 != 0) {
                    *(s32 *) data_ov025_0215a7e8 = 3;
                }
            } else {
                if (r6 != 0) {
                    *(s32 *) data_ov025_0215a7e8 = 3;
                }
            }
            break;
        case 3:
            func_ov025_0215a3cc(4);
            break;
    }
    if (*(s32 *) data_ov025_0215a7e8 == 3) {
        return;
    }
    if ((u16) (*(u16 *) data_0214d5fc & 2) != 0) {
        func_ov025_0215a3cc(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_020c19f4();
    *(s32 *) data_ov025_0215a7e8 = 0;
}
