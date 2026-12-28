/* compiler: 1.2/base */
/* func_0208ba5c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02083b9c(u32 *st);
extern s32 func_0208384c(u32 *st, u32 *a);
extern u32 func_020869ec(u8 *p, u32 n);
extern void func_020836c8(u32 *st, u32 a, u32 b);
extern void func_02083804(u32 *st);
extern u32 func_02073d0c(u32 a, u32 b);
extern u32 func_02061994(void);
extern s32 func_020d6b74(void);
extern s32 func_020d6b58(void);
extern void func_02061954(void);
extern void func_0207a138(u32 a, u32 b);

s32 func_0208c420(u8 *p, u32 *a2) {
    u32 st[18];
    u32 r4;
    u32 r5;
    u32 r;

    r4 = 0;
    func_02083b9c(st);
    if (func_0208384c(st, a2) != 0) {
        r5 = st[10] - st[9];
        r4 = func_020869ec(p, r5);
        func_020836c8(st, r4, r5);
        func_02083804(st);
        r4 = func_02073d0c(r4, 0);
    }
    r = func_02061994();
    if (r != 0) {
        r5 = 0;
        r4 = 1;
        for (;;) {
            if (r5 == 0) {
                if (func_020d6b74() != 0) {
                    r5 = r4;
                }
            }
            if (r5 != 0) {
                if (func_020d6b58() != 0) {
                    func_02061954();
                }
            }
            func_0207a138(r4, r4);
        }
    }
    return r4;
}
