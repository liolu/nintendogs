/* compiler: 1.2/base */
/* func_ov024_0215c1a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov024_02158368[];
extern u8 data_0214affc[];
extern u32 func_0208120c(void);
extern void func_02081220(u32 a);
extern u32 func_0212108c(void);
extern u32 func_021210d0(void);
extern u32 func_021211d8(void);
extern u32 func_0211e860(void);
extern u32 func_021213ac(void);
extern u32 func_02121184(void);
extern u32 func_021210bc(void);
extern u32 func_02121160(void);
extern u32 func_021210e4(void);
extern u32 func_0211e84c(void);
extern void func_ov024_02157f4c(u32 a);
extern void func_02121330(void);

void func_ov024_02157dc4(void) {
    u32 r7;
    u32 r6;
    u32 r5;
    u32 r4;
    r7 = func_0208120c();
    r6 = func_0212108c();
    r5 = func_021210d0();
    if (func_021211d8() == 5) {
        switch (func_0211e860()) {
            case 20:
                r4 = 1;
                goto flagdone;
        }
    }
    r4 = 0;
flagdone:
    func_02081220(r7);
    switch (*(s32 *) data_ov024_02158368) {
        case 0:
            if (func_021213ac() != 0) {
                *(s32 *) data_ov024_02158368 = 1;
            }
            break;
        case 1:
            r5 = 0;
            if (func_02121184() != 0) {
                if (func_021210bc() != 0) {
                    r5 = 1;
                }
            } else {
                if (func_02121160() != 0) {
                    r5 = 1;
                }
            }
            if (r5 != 0) {
                if (func_021210e4() != 0) {
                    *(s32 *) data_ov024_02158368 = 2;
                }
            }
            break;
        case 2:
            if (func_0211e84c() != 0) {
                if (r5 != 0) {
                    *(s32 *) data_ov024_02158368 = 3;
                }
            } else {
                if (r6 != 0) {
                    *(s32 *) data_ov024_02158368 = 3;
                }
            }
            break;
        case 3:
            func_ov024_02157f4c(4);
            break;
    }
    if (*(s32 *) data_ov024_02158368 == 3) {
        return;
    }
    if ((u16) (*(u16 *) data_0214affc & 2) != 0) {
        func_ov024_02157f4c(2);
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_02121330();
    *(s32 *) data_ov024_02158368 = 0;
}
