/* compiler: 1.2/base */
/* func_ov003_02192cf8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_02153708;
extern s32 func_020280ec(u8 *p);
extern void func_02024ec0(u8 *p, u32 a, s32 b);
extern u8 *func_02035ff4(u8 *p);
extern s32 func_0210bebc(u8 *p);
extern void func_02038ef8(u8 *p);
extern void func_02036fbc(u8 *p, u32 a);
extern s32 func_020351a0(u8 *p);
extern s32 func_02035454(u8 *p, u8 *q);
extern s32 func_02026c08(u8 *p, u8 *q);
extern void func_0202f960(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);
extern void func_ov002_02195f40(u8 *p);

void func_ov002_0218ea58(u8 *p) {
    u8 *q;
    s32 g;
    s32 b;
    s32 res;

    func_02024ec0(p, 1, ((s32) (((s64) (func_020280ec(p)) * (0x1eb) + 0x800) >> 12)));
    q = func_02035ff4(p);
    if (q != 0) {
        if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
            b = 1;
        } else if (*(s16 *) (q + 0x94) == 53 && func_0210bebc(q) == 0) {
            b = 1;
        } else {
            b = 0;
        }
        if (b == 0) {
            func_02038ef8(p);
            *(T3 *) (p + 0x278) = *(T3 *) (q + 0xbc);
            func_02036fbc(p, 0x300);
        }
    }
    g = func_020351a0(p);
    if (g == 0) {
        return;
    }
    if (func_02035454(p, q) != 0) {
        return;
    }
    *(u32 *) (p + 0x4ac) = *(u32 *) (p + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        res = 0;
    } else if (*(s16 *) (p + 0xfa) == 0x23) {
        res = 0;
    } else {
        if (q == 0) {
            goto act;
        }
        if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
            b = 1;
        } else if (*(s16 *) (q + 0x94) == 53 && func_0210bebc(q) == 0) {
            b = 1;
        } else {
            b = 0;
        }
        if (b == 0) {
            goto l198;
        }
    act:
        func_0203e2b8(p, 93);
        func_02035e20(p);
        res = 1;
        goto done;
    l198:
        if (func_02026c08(p, q) == 0) {
            res = 0;
        } else {
            func_0202f960(p);
            func_02035e20(p);
            res = 1;
        }
    }
done:
    if (res) {
        return;
    }
    func_ov002_02195f40(p);
}
