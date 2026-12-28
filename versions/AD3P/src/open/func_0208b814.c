/* compiler: 1.2/base */
/* func_0208ba5c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020888d8(u32 *st);
extern s32 func_02088588(u32 *st, u32 *a);
extern u32 func_020038b8(u8 *p, u32 n);
extern void func_02088404(u32 *st, u32 a, u32 b);
extern void func_02088540(u32 *st);
extern u32 func_02078c64(u32 a, u32 b);
extern u32 func_02066950(void);
extern s32 func_020d5b28(void);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern void func_0207f0a0(u32 a, u32 b);

s32 func_0208b814(u8 *p, u32 *a2) {
    u32 st[18];
    u32 r4;
    u32 r5;
    u32 r;

    r4 = 0;
    func_020888d8(st);
    if (func_02088588(st, a2) != 0) {
        r5 = st[9] - st[8];
        r4 = func_020038b8(p, r5);
        func_02088404(st, r4, r5);
        func_02088540(st);
        r4 = func_02078c64(r4, 0);
    }
    r = func_02066950();
    if (r != 0) {
        r5 = 0;
        r4 = 1;
        for (;;) {
            if (r5 == 0) {
                if (func_020d5b28() != 0) {
                    r5 = r4;
                }
            }
            if (r5 != 0) {
                if (func_020d5b0c() != 0) {
                    func_02066910();
                }
            }
            func_0207f0a0(r4, r4);
        }
    }
    return r4;
}
