/* compiler: 1.2/base */
/* func_0208ba5c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02088ad4(u32 *st);
extern s32 func_02088784(u32 *st, u32 *a);
extern u32 func_02003928(u8 *p, u32 n);
extern void func_02088600(u32 *st, u32 a, u32 b);
extern void func_0208873c(u32 *st);
extern u32 func_02078cac(u32 a, u32 b);
extern u32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern void func_0207f0d8(u32 a, u32 b);

s32 func_0208b9b0(u8 *p, u32 *a2) {
    u32 st[18];
    u32 r4;
    u32 r5;
    u32 r;

    r4 = 0;
    func_02088ad4(st);
    if (func_02088784(st, a2) != 0) {
        r5 = st[10] - st[9];
        r4 = func_02003928(p, r5);
        func_02088600(st, r4, r5);
        func_0208873c(st);
        r4 = func_02078cac(r4, 0);
    }
    r = func_02066934();
    if (r != 0) {
        r5 = 0;
        r4 = 1;
        for (;;) {
            if (r5 == 0) {
                if (func_020d5db8() != 0) {
                    r5 = r4;
                }
            }
            if (r5 != 0) {
                if (func_020d5d9c() != 0) {
                    func_020668f4();
                }
            }
            func_0207f0d8(r4, r4);
        }
    }
    return r4;
}
