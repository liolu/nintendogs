/* compiler: 1.2/base */
/* func_ov003_02194cd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} V3;

extern void func_0202fc78(u8 *p);
extern s32 func_0203ec0c(u8 *p, u32 a);
extern void func_0202fa7c(u8 *p);
extern s32 func_0203ec38(u8 *p, u32 a);
extern s32 func_02031a64(u8 *p);
extern u8 *func_0203f96c(u8 *p);
extern s32 func_02071654(u8 *p);
extern void func_02040934(u8 *p, u32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_ov002_021929d4(u8 *p, s32 a);

void func_ov002_0218f740(u8 *p) {
    s32 x;
    u8 *r5;
    s32 bVar1;

    if (*(s8 *) (p + 0xb9) == 0) {
        func_0202fc78(p);
    } else {
        if (func_0203ec0c(p, 8) != 0) {
            func_0202fa7c(p);
        }
    }
    if (func_0203ec38(p, 10) != 0) {
        x                    = func_02031a64(p);
        *(s32 *) (p + 0x25c) = ((s32) (((s64) (x) * (-65) + 0x800) >> 12));
        *(s32 *) (p + 0x264) = *(s32 *) (p + 0x25c) * -17;
    }
    r5 = func_0203f96c(p);
    if (r5 != 0) {
        if (*(s16 *) (r5 + 144) == 0 || *(s16 *) (r5 + 144) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (r5 + 148) == 53 && func_02071654(r5) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(V3 *) (p + 620)   = *(V3 *) (r5 + 188);
            *(V3 *) (p + 632)   = *(V3 *) (p + 620);
            *(V3 *) (p + 0x3d8) = *(V3 *) (p + 620);
            func_02040934(p, 256);
        }
    }
    func_ov002_021929d4(p, func_0203eb18(p));
}
