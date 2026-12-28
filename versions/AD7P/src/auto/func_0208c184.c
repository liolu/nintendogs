/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020de12c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212ff4c[];

extern void func_02088ad4(u32 *st);
extern void func_0208c274(u8 *buf, u32 n, u32 v, u32 idx);
extern s32 func_02088784(u32 *st, u8 *buf);
extern u32 func_02003928(u8 *p, u32 n);
extern void func_02088600(u32 *st, u32 a, u32 b);
extern void func_0208873c(u32 *st);
extern u32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern void func_0207f0d8(u32 a, u32 b);

u32 func_0208c184(u8 *p, u32 p2) {
    u8 buf[64];
    u32 st[18];
    u32 r4;
    u32 r5;
    u32 r;
    u32 uVar4;

    r5 = 0;
    func_02088ad4(st);
    uVar4 = *(u32 *) (data_0212ff4c + p2 * 28 + 4);
    if (uVar4 != 0) {
        func_0208c274(buf, 64, uVar4, p2);
        if (func_02088784(st, buf) != 0) {
            r4 = st[10] - st[9];
            r5 = func_02003928(p, r4);
            func_02088600(st, r5, r4);
            func_0208873c(st);
        }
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
    return r5;
}
