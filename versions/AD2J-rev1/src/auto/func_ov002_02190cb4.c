/* compiler: 1.2/base */
/* func_ov003_02194cd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} V3;

extern void func_02026000(u8 *p);
extern s32 func_02035294(u8 *p, u32 a);
extern void func_02025ef4(u8 *p);
extern s32 func_020352c0(u8 *p, u32 a);
extern s32 func_020280ec(u8 *p);
extern u8 *func_02035ff4(u8 *p);
extern s32 func_0210bebc(u8 *p);
extern void func_02036fbc(u8 *p, u32 a);
extern s32 func_020351a0(u8 *p);
extern void func_ov002_02193b94(u8 *p, s32 a);

void func_ov002_02190cb4(u8 *p) {
    s32 x;
    u8 *r5;
    s32 bVar1;

    if (*(s8 *) (p + 0xb9) == 0) {
        func_02026000(p);
    } else {
        if (func_02035294(p, 8) != 0) {
            func_02025ef4(p);
        }
    }
    if (func_020352c0(p, 10) != 0) {
        x                    = func_020280ec(p);
        *(s32 *) (p + 0x25c) = ((s32) (((s64) (x) * (-65) + 0x800) >> 12));
        *(s32 *) (p + 0x264) = *(s32 *) (p + 0x25c) * -17;
    }
    r5 = func_02035ff4(p);
    if (r5 != 0) {
        if (*(s16 *) (r5 + 144) == 0 || *(s16 *) (r5 + 144) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (r5 + 148) == 53 && func_0210bebc(r5) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(V3 *) (p + 620)   = *(V3 *) (r5 + 188);
            *(V3 *) (p + 632)   = *(V3 *) (p + 620);
            *(V3 *) (p + 0x3d8) = *(V3 *) (p + 620);
            func_02036fbc(p, 256);
        }
    }
    func_ov002_02193b94(p, func_020351a0(p));
}
