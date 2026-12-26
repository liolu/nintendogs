/* compiler: 1.2/base */
/* func_ov003_02171bd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov003_021728e4(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern BOOL func_020399a4(u8 *p);
extern u8 *func_020a5fcc(void);
extern void func_020a5a1c(u32 a, s32 b);
extern void func_0203e5e8(u8 *p, u32 a);
extern u32 func_02023770(u8 *p);
extern u8 *func_02024104(u8 *p, u32 a);
extern u32 func_0202911c(u8 *p, s32 a, u32 b);

u32 func_ov003_0216fc78(u8 *p) {
    u8 *q;
    u8 *ps;
    s32 r;

    r = func_ov003_021728e4(p, 0, 0x1f8, 0x1f9, 0x204, 0x205, 10);
    if (r == 0) {
        return r;
    }
    if (func_020399a4(p)) {
        q                   = func_020a5fcc() + 136;
        *(u32 *) (q + 0x6c) = 0;
        func_020a5a1c(2, *(s8 *) (p + 136));
    }
    func_0203e5e8(p, 14);
    ps = func_02024104(p, func_02023770(p));
    if (ps == 0) {
        return (u32) ps;
    }
    return func_0202911c(p, (s16) (*(u16 *) ps + 12), ps[0x28]);
}
