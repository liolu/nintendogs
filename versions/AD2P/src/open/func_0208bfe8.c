/* compiler: 1.2/base */
/* func_0208c230 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212f6ac[];

extern void func_020888d8(u32 *st);
extern void func_0208c0d8(u8 *buf, u32 n, u32 v, u32 idx);
extern s32 func_02088588(u32 *st, u8 *buf);
extern u32 func_020038b8(u8 *p, u32 n);
extern void func_02088404(u32 *st, u32 a, u32 b);
extern void func_02088540(u32 *st);
extern u32 func_02066950(void);
extern s32 func_020d5b28(void);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern void func_0207f0a0(u32 a, u32 b);

u32 func_0208bfe8(u8 *p, u32 p2) {
    u8 buf[64];
    u32 st[18];
    u32 r4;
    u32 r5;
    u32 r;
    u32 uVar4;

    r5 = 0;
    func_020888d8(st);
    uVar4 = *(u32 *) (data_0212f6ac + p2 * 28 + 4);
    if (uVar4 != 0) {
        func_0208c0d8(buf, 64, uVar4, p2);
        if (func_02088588(st, buf) != 0) {
            r4 = st[9] - st[8];
            r5 = func_020038b8(p, r4);
            func_02088404(st, r5, r4);
            func_02088540(st);
        }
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
    return r5;
}
