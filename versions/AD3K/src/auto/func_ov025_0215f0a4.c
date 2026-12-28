/* compiler: 1.2/base */
/* func_ov025_0215c1a4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215f648[];
extern u8 data_0215ae48[];
extern u32 func_0207c414(void);
extern void func_0207c428(u32 a);
extern u32 func_020d8ca0(void);
extern u32 func_020d8ce4(void);
extern u32 func_020d8dec(void);
extern u32 func_020d633c(void);
extern u32 func_020d8fc0(void);
extern u32 func_020d8d98(void);
extern u32 func_020d8cd0(void);
extern u32 func_020d8d74(void);
extern u32 func_020d8cf8(void);
extern u32 func_020d6328(void);
extern void func_ov025_0215f22c(u32 a);
extern void func_020d8f44(void);

void func_ov025_0215f0a4(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_0207c414();
    r6 = func_020d8ca0();
    r5 = func_020d8ce4();
    if (func_020d8dec() == 5) {
        switch (func_020d633c()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_0207c428(r7);
    switch (*(s32 *) data_ov025_0215f648) {
        case 0:
            if (func_020d8fc0() != 0) {
                *(s32 *) data_ov025_0215f648 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_020d8d98() != 0) {
                if (func_020d8cd0() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_020d8d74() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_020d8cf8() != 0) {
                    *(s32 *) data_ov025_0215f648 = 2;
                }
            }
            break;
        case 2:
            if (func_020d6328() != 0) {
                if (r5 != 0) {
                    *(s32 *) data_ov025_0215f648 = 3;
                }
            } else {
                if (r6 != 0) {
                    *(s32 *) data_ov025_0215f648 = 3;
                }
            }
            break;
        case 3:
            func_ov025_0215f22c(4);
            break;
    }
    if (*(s32 *) data_ov025_0215f648 == 3) {
        return;
    }
    if ((u16) (*(u16 *) data_0215ae48 & 2) != 0) {
        func_ov025_0215f22c(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_020d8f44();
    *(s32 *) data_ov025_0215f648 = 0;
}
