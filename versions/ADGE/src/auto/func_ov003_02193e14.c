/* compiler: 1.2/base */
/* func_ov003_02195d74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} V3;

extern u8 *data_0215a04c;

extern u8 *func_020361ac(u8 *p);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern s32 func_0203560c(u8 *p, u8 *q);
extern s32 func_020abb3c(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);
extern void func_02035fd8(u8 *p);
extern s32 func_02026c30(u8 *p, u8 *q);
extern void func_0202fa5c(u8 *p);
extern void func_ov003_02198408(u8 *p);

void func_ov003_02193e14(u8 *p) {
    u8 *r4;
    s32 bVar2;

    r4 = func_020361ac(p);
    if (r4 != 0) {
        *(V3 *) (p + 948) = *(V3 *) (r4 + 188);
    }
    if (func_02028714(p, 4, 1) != 0) {
        return;
    }
    if (*(u16 *) (p + 252) <= 100) {
        return;
    }
    if (func_0203560c(p, r4) != 0) {
        return;
    }
    *(s32 *) (p + 0x488) = *(s32 *) (p + 0x488) + 1;
    if (*(u16 *) data_0215a04c == 0x8003) {
        bVar2 = 0;
    } else if (*(s16 *) (p + 250) == 35) {
        bVar2 = 0;
    } else {
        if (r4 != 0) {
            if (*(s16 *) (r4 + 144) == 0 || *(s16 *) (r4 + 144) == 2) {
                bVar2 = 1;
            } else if (*(s16 *) (r4 + 148) == 53 && func_020abb3c(r4) == 0) {
                bVar2 = 1;
            } else {
                bVar2 = 0;
            }
            if (!bVar2) {
                goto LAB_A;
            }
        }
        func_0203e5e8(p, 93);
        func_02035fd8(p);
        bVar2 = 1;
        goto done;
    LAB_A:
        bVar2 = func_02026c30(p, r4);
        if (bVar2) {
            func_0202fa5c(p);
            func_02035fd8(p);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (!bVar2) {
        func_ov003_02198408(p);
    }
}
