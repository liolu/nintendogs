/* compiler: 1.2/base */
/* func_0204b058 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Obj;

extern u8 *func_02036258(u8 *p);
extern void func_0204d744(u8 *p, u8 *q, u32 a);
extern void func_020358c8(u8 *p);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern s32 func_0203560c(u8 *p, u32 a);
extern s32 func_020354a8(u8 *p, u32 a);
extern void func_02035fd8(u8 *p);
extern void func_0202f9a0(u8 *p);

void func_0204ad38(u8 *p) {
    u8 *q = p;
    Obj *r4;
    s32 b;
    s32 s1;
    s32 s2;

    r4 = (Obj *) func_02036258(q);
    func_0204d744(q, (u8 *) r4, 1);
    func_020358c8(q);
    if (func_02028714(q, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(q, 0) != 0) {
        return;
    }
    if (func_020354a8(q, 0) != 0) {
        return;
    }
    if ((u8 *) r4 == 0) {
        goto tail;
    }
    s1 = r4->unk_ea;
    if (s1 < 642) {
        goto z1;
    }
    if (s1 > 644) {
        goto z1;
    }
    b = 1;
    goto t1;
z1:
    b = 0;
t1:
    if (b != 0) {
        b = 1;
        goto join;
    }
    if (s1 < 601) {
        goto z3;
    }
    if (s1 > 607) {
        goto z3;
    }
    b = 1;
    goto t3;
z3:
    b = 0;
t3:
    if (b == 0) {
        goto zb;
    }
    s2 = r4->unk_ee;
    if (s2 < 642) {
        goto z2;
    }
    if (s2 > 644) {
        goto z2;
    }
    b = 1;
    goto t2;
z2:
    b = 0;
t2:
    if (b != 0) {
        b = 1;
        goto join;
    }
zb:
    b = 0;
join:
    if (b != 0) {
        return;
    }
tail:
    func_02035fd8(q);
    func_0202f9a0(q);
}
