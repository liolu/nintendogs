/* compiler: 1.2/base */
/* func_ov025_0215c1a4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215c5a8[];
extern u8 data_0214f700[];
extern u32 func_0208134c(void);
extern void func_02081360(u32 a);
extern u32 func_020acb3c(void);
extern u32 func_020acb80(void);
extern u32 func_020acc88(void);
extern u32 func_020aa1d8(void);
extern u32 func_020ace5c(void);
extern u32 func_020acc34(void);
extern u32 func_020acb6c(void);
extern u32 func_020acc10(void);
extern u32 func_020acb94(void);
extern u32 func_020aa1c4(void);
extern void func_ov025_0215c18c(u32 a);
extern void func_020acde0(void);

void func_ov025_0215c004(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_0208134c();
    r6 = func_020acb3c();
    r5 = func_020acb80();
    if (func_020acc88() == 5) {
        switch (func_020aa1d8()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_02081360(r7);
    switch (*(s32 *) data_ov025_0215c5a8) {
        case 0:
            if (func_020ace5c() != 0) {
                *(s32 *) data_ov025_0215c5a8 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_020acc34() != 0) {
                if (func_020acb6c() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_020acc10() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_020acb94() != 0) {
                    *(s32 *) data_ov025_0215c5a8 = 2;
                }
            }
            break;
        case 2:
            if (func_020aa1c4() != 0) {
                if (r5 != 0) {
                    *(s32 *) data_ov025_0215c5a8 = 3;
                }
            } else {
                if (r6 != 0) {
                    *(s32 *) data_ov025_0215c5a8 = 3;
                }
            }
            break;
        case 3:
            func_ov025_0215c18c(4);
            break;
    }
    if (*(s32 *) data_ov025_0215c5a8 == 3) {
        return;
    }
    if ((u16) (*(u16 *) data_0214f700 & 2) != 0) {
        func_ov025_0215c18c(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_020acde0();
    *(s32 *) data_ov025_0215c5a8 = 0;
}
