/* compiler: 1.2/base */
/* func_ov003_02192cf8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_021554b0;
extern s32 func_02031a64(u8 *p);
extern void func_0202e838(u8 *p, u32 a, s32 b);
extern u8 *func_0203f96c(u8 *p);
extern s32 func_02071654(u8 *p);
extern void func_02042870(u8 *p);
extern void func_02040934(u8 *p, u32 a);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203edcc(u8 *p, u8 *q);
extern s32 func_02030580(u8 *p, u8 *q);
extern void func_020392d8(u8 *p);
extern void func_0203f798(u8 *p);
extern void func_02047c30(u8 *p, u32 a);
extern void func_ov002_02194d80(u8 *p);

void func_ov002_0218d898(u8 *p) {
    u8 *q;
    s32 g;
    s32 b;
    s32 res;

    func_0202e838(p, 1, ((s32) (((s64) (func_02031a64(p)) * (0x1eb) + 0x800) >> 12)));
    q = func_0203f96c(p);
    if (q != 0) {
        if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
            b = 1;
        } else if (*(s16 *) (q + 0x94) == 53 && func_02071654(q) == 0) {
            b = 1;
        } else {
            b = 0;
        }
        if (b == 0) {
            func_02042870(p);
            *(T3 *) (p + 0x278) = *(T3 *) (q + 0xbc);
            func_02040934(p, 0x300);
        }
    }
    g = func_0203eb18(p);
    if (g == 0) {
        return;
    }
    if (func_0203edcc(p, q) != 0) {
        return;
    }
    *(u32 *) (p + 0x4ac) = *(u32 *) (p + 0x4ac) + 1;
    if (*(u16 *) data_021554b0 == 0x8003) {
        res = 0;
    } else if (*(s16 *) (p + 0xfa) == 0x23) {
        res = 0;
    } else {
        if (q == 0) {
            goto act;
        }
        if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
            b = 1;
        } else if (*(s16 *) (q + 0x94) == 53 && func_02071654(q) == 0) {
            b = 1;
        } else {
            b = 0;
        }
        if (b == 0) {
            goto l198;
        }
    act:
        func_02047c30(p, 93);
        func_0203f798(p);
        res = 1;
        goto done;
    l198:
        if (func_02030580(p, q) == 0) {
            res = 0;
        } else {
            func_020392d8(p);
            func_0203f798(p);
            res = 1;
        }
    }
done:
    if (res) {
        return;
    }
    func_ov002_02194d80(p);
}
