/* compiler: 1.2/base */
/* func_ov003_02194cd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} V3;

extern void func_02026348(u8 *p);
extern s32 func_02035450(u8 *p, u32 a);
extern void func_0202614c(u8 *p);
extern s32 func_0203547c(u8 *p, u32 a);
extern s32 func_02028114(u8 *p);
extern u8 *func_020361ac(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern void func_02037130(u8 *p, u32 a);
extern s32 func_0203535c(u8 *p);
extern void func_ov003_02196034(u8 *p, s32 a);

void func_ov003_02192d70(u8 *p) {
    s32 x;
    u8 *r5;
    s32 bVar1;

    if (*(s8 *) (p + 160) == 0) {
        func_02026348(p);
    } else {
        if (func_02035450(p, 8) != 0) {
            func_0202614c(p);
        }
    }
    if (func_0203547c(p, 10) != 0) {
        x                    = func_02028114(p);
        *(s32 *) (p + 0x25c) = ((s32) (((s64) (x) * (-65) + 0x800) >> 12));
        *(s32 *) (p + 0x264) = *(s32 *) (p + 0x25c) * -17;
    }
    r5 = func_020361ac(p);
    if (r5 != 0) {
        if (*(s16 *) (r5 + 144) == 0 || *(s16 *) (r5 + 144) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (r5 + 148) == 53 && func_020abb3c(r5) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(V3 *) (p + 620) = *(V3 *) (r5 + 188);
            *(V3 *) (p + 632) = *(V3 *) (p + 620);
            *(V3 *) (p + 948) = *(V3 *) (p + 620);
            func_02037130(p, 256);
        }
    }
    func_ov003_02196034(p, func_0203535c(p));
}
