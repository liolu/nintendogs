/* compiler: 1.2/base */
/* func_ov025_0215c1a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215c668[];
extern u8 data_0214f800[];
extern u32 func_0208134c(void);
extern void func_02081360(u32 a);
extern u32 func_020d7ee4(void);
extern u32 func_020d7f28(void);
extern u32 func_020d8030(void);
extern u32 func_020d5580(void);
extern u32 func_020d8204(void);
extern u32 func_020d7fdc(void);
extern u32 func_020d7f14(void);
extern u32 func_020d7fb8(void);
extern u32 func_020d7f3c(void);
extern u32 func_020d556c(void);
extern void func_ov025_0215c24c(u32 a);
extern void func_020d8188(void);

void func_ov025_0215c0c4(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_0208134c();
    r6 = func_020d7ee4();
    r5 = func_020d7f28();
    if (func_020d8030() == 5) {
        switch (func_020d5580()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_02081360(r7);
    switch (*(s32 *) data_ov025_0215c668) {
        case 0:
            if (func_020d8204() != 0) {
                *(s32 *) data_ov025_0215c668 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_020d7fdc() != 0) {
                if (func_020d7f14() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_020d7fb8() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_020d7f3c() != 0) {
                    *(s32 *) data_ov025_0215c668 = 2;
                }
            }
            break;
        case 2:
            if (func_020d556c() != 0) {
                if (r5 != 0) {
                    *(s32 *) data_ov025_0215c668 = 3;
                }
            } else {
                if (r6 != 0) {
                    *(s32 *) data_ov025_0215c668 = 3;
                }
            }
            break;
        case 3:
            func_ov025_0215c24c(4);
            break;
    }
    if (*(s32 *) data_ov025_0215c668 == 3) {
        return;
    }
    if ((u16) (*(u16 *) data_0214f800 & 2) != 0) {
        func_ov025_0215c24c(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_020d8188();
    *(s32 *) data_ov025_0215c668 = 0;
}
