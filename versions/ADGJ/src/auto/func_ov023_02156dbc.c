/* compiler: 1.2/base */
/* func_ov025_0215c1a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov023_021576b8[];
extern u8 data_02149e3c[];
extern u32 func_020b0e80(void);
extern void func_020b0e94(u32 a);
extern u32 func_02086c24(void);
extern u32 func_02086c68(void);
extern u32 func_02086d70(void);
extern u32 func_0208430c(void);
extern u32 func_02086f44(void);
extern u32 func_02086d1c(void);
extern u32 func_02086c54(void);
extern u32 func_02086cf8(void);
extern u32 func_02086c7c(void);
extern u32 func_020842f8(void);
extern void func_ov023_0215714c(u32 a);
extern void func_02086ec8(void);

void func_ov023_02156dbc(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_020b0e80();
    r6 = func_02086c24();
    r5 = func_02086c68();
    if (func_02086d70() == 5) {
        switch (func_0208430c()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_020b0e94(r7);
    switch (*(s32 *) data_ov023_021576b8) {
        case 0:
            if (func_02086f44() != 0) {
                *(s32 *) data_ov023_021576b8 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_02086d1c() != 0) {
                if (func_02086c54() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_02086cf8() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_02086c7c() != 0) {
                    *(s32 *) data_ov023_021576b8 = 2;
                }
            }
            break;
        case 2:
            if (func_020842f8() != 0) {
                if (r5 != 0) {
                    *(s32 *) data_ov023_021576b8 = 3;
                }
            } else {
                if (r6 != 0) {
                    *(s32 *) data_ov023_021576b8 = 3;
                }
            }
            break;
        case 3:
            func_ov023_0215714c(4);
            break;
    }
    if (*(s32 *) data_ov023_021576b8 == 3) {
        return;
    }
    if ((u16) (*(u16 *) data_02149e3c & 2) != 0) {
        func_ov023_0215714c(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_02086ec8();
    *(s32 *) data_ov023_021576b8 = 0;
}
