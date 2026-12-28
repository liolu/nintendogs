/* compiler: 1.2/base */
/* func_ov025_0215c1a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_02158728[];
extern u8 data_0214b47c[];
extern u32 func_02080448(void);
extern void func_0208045c(u32 a);
extern u32 func_0211e7ac(void);
extern u32 func_0211e7f0(void);
extern u32 func_0211e8f8(void);
extern u32 func_0211bf7c(void);
extern u32 func_0211eacc(void);
extern u32 func_0211e8a4(void);
extern u32 func_0211e7dc(void);
extern u32 func_0211e880(void);
extern u32 func_0211e804(void);
extern u32 func_0211bf68(void);
extern void func_ov025_0215830c(u32 a);
extern void func_0211ea50(void);

void func_ov025_02158184(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_02080448();
    r6 = func_0211e7ac();
    r5 = func_0211e7f0();
    if (func_0211e8f8() == 5) {
        switch (func_0211bf7c()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_0208045c(r7);
    switch (*(s32 *) data_ov025_02158728) {
        case 0:
            if (func_0211eacc() != 0) {
                *(s32 *) data_ov025_02158728 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_0211e8a4() != 0) {
                if (func_0211e7dc() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_0211e880() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_0211e804() != 0) {
                    *(s32 *) data_ov025_02158728 = 2;
                }
            }
            break;
        case 2:
            if (func_0211bf68() != 0) {
                if (r5 != 0) {
                    *(s32 *) data_ov025_02158728 = 3;
                }
            } else {
                if (r6 != 0) {
                    *(s32 *) data_ov025_02158728 = 3;
                }
            }
            break;
        case 3:
            func_ov025_0215830c(4);
            break;
    }
    if (*(s32 *) data_ov025_02158728 == 3) {
        return;
    }
    if ((u16) (*(u16 *) data_0214b47c & 2) != 0) {
        func_ov025_0215830c(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_0211ea50();
    *(s32 *) data_ov025_02158728 = 0;
}
