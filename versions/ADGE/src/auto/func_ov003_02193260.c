/* compiler: 1.2/base */
/* func_ov003_021951c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern void func_02026048(u8 *p);
extern s32 func_02035450(u8 *p, u32 a);
extern void func_02025f3c(u8 *p);
extern s32 func_0203547c(u8 *p, u32 a);
extern s32 func_02028114(u8 *p);
extern u8 *func_020361ac(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern void func_02037130(u8 *p, u32 a);
extern u32 func_0203535c(u8 *p);
extern void func_ov003_02196034(u8 *p, u32 a);

void func_ov003_02193260(u8 *p) {
    u8 *r5;
    s32 bVar;

    if (*(s8 *) (p + 0xa0) == 0) {
        func_02026048(p);
    } else {
        if (func_02035450(p, 21) != 0) {
            func_02025f3c(p);
        }
    }
    if (func_0203547c(p, 24) != 0) {
        *(s32 *) (p + 0x25c) = ((s32) (((s64) (func_02028114(p)) * (-80) + 0x800) >> 12));
        *(s32 *) (p + 0x264) = -(*(s32 *) (p + 0x25c) << 4);
    }
    r5 = func_020361ac(p);
    if (r5 != 0) {
        if (*(s16 *) (r5 + 0x90) == 0 || *(s16 *) (r5 + 0x90) == 2) {
            bVar = 1;
        } else if (*(s16 *) (r5 + 0x94) == 53 && func_020abb3c(r5) == 0) {
            bVar = 1;
        } else {
            bVar = 0;
        }
        if (!bVar) {
            *(T3 *) (p + 0x26c) = *(T3 *) (r5 + 0xbc);
            *(T3 *) (p + 0x278) = *(T3 *) (p + 0x26c);
            *(T3 *) (p + 0x3b4) = *(T3 *) (p + 0x26c);
            func_02037130(p, 0x100);
        }
    }
    func_ov003_02196034(p, func_0203535c(p));
}
