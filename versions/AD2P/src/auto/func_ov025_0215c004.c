/* compiler: 1.2/base */
/* func_ov025_0215c1a4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215c5a8[];
extern u8 data_0214eefc[];
extern u32 func_0208112c(void);
extern void func_02081140(u32 a);
extern u32 func_020d7c54(void);
extern u32 func_020d7c98(void);
extern u32 func_020d7da0(void);
extern u32 func_020d52f0(void);
extern u32 func_020d7f74(void);
extern u32 func_020d7d4c(void);
extern u32 func_020d7c84(void);
extern u32 func_020d7d28(void);
extern u32 func_020d7cac(void);
extern u32 func_020d52dc(void);
extern void func_ov025_0215c18c(u32 a);
extern void func_020d7ef8(void);

void func_ov025_0215c004(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_0208112c();
    r6 = func_020d7c54();
    r5 = func_020d7c98();
    if (func_020d7da0() == 5) {
        switch (func_020d52f0()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_02081140(r7);
    switch (*(s32 *) data_ov025_0215c5a8) {
        case 0:
            if (func_020d7f74() != 0) {
                *(s32 *) data_ov025_0215c5a8 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_020d7d4c() != 0) {
                if (func_020d7c84() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_020d7d28() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_020d7cac() != 0) {
                    *(s32 *) data_ov025_0215c5a8 = 2;
                }
            }
            break;
        case 2:
            if (func_020d52dc() != 0) {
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
    if ((u16) (*(u16 *) data_0214eefc & 2) != 0) {
        func_ov025_0215c18c(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_020d7ef8();
    *(s32 *) data_ov025_0215c5a8 = 0;
}
