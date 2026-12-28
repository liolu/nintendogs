/* compiler: 1.2/base */
/* func_0200db4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02035fac(u8 *p);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, s32 v);
extern BOOL func_02032690(u8 *p, s32 v);
extern s32 func_01ffda04(s32 v);
extern void func_02027630(s32 a, s32 *b);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern BOOL func_02009e8c(s32 *a, s32 *b);
extern BOOL func_020286ec(u8 *p, s32 a, s32 b);
extern BOOL func_02022dd0(u8 *p, s32 a);
extern u8 func_02029204(u8 *p);
extern BOOL func_02035454(u8 *p, s32 a);
extern void func_02035e14(u8 *p, s32 a);
extern u32 func_02055124(u8 *p, s32 a);
extern u32 func_0202f960(u8 *p);
extern u64 func_0202f5dc(u8 *p);

struct T12 {
    s32 a, b, c;
};

u32 func_0200dab4(u8 *p) {
    s32 uVar9;
    int iv8;
    s32 iv;
    s8 r7;
    s32 buf[3];
    u32 t;

    iv    = func_02035fac(p);
    uVar9 = -1;
    iv8   = 0;
    if (iv != 0) {
        *(struct T12 *) (p + 0x26c) = *(struct T12 *) (iv + 8);
        func_02038edc(p);
        func_02036fbc(p, 0x302);
    }
    r7 = 0;
    do {
        if (func_02032690(p, r7)) {
            iv8 = func_01ffda04(r7);
            if (0 != iv8) {
                func_02027630(iv8, buf);
                func_02069634(buf, (s32 *) (p + 0x2a0), buf);
                if (func_02009e8c(buf, (s32 *) (p + 0x1a4))) {
                    uVar9 = r7;
                    break;
                }
            }
        }
        r7 = r7 + 1;
    } while (r7 < 3);
    t = func_020286ec(p, 0, 1);
    if (t != 0) {
        if (!func_02022dd0(p, 0x28)) {
            if (!(t = func_02022dd0(p, 0x29))) {
                return t;
            }
        }
        return func_02029204(p);
    }
    if (func_02035454(p, 0)) {
        if (!func_02022dd0(p, 0x28)) {
            if (!(t = func_02022dd0(p, 0x29))) {
                return t;
            }
        }
        return func_02029204(p);
    }
    if (-1 != uVar9) {
        if (func_02022dd0(p, 0x28) || func_02022dd0(p, 0x29)) {
            func_02029204(p);
        }
        func_02035e14(p, (s16) uVar9);
        return func_02055124(p, iv8);
    }
    if (0 == iv) {
        if (func_02022dd0(p, 0x28) || func_02022dd0(p, 0x29)) {
            func_02029204(p);
        }
        return func_0202f960(p);
    }
    if (*(s8 *) (0xb9 + p) == 0) {
        return func_0202f5dc(p);
    }
    if (*(u16 *) (0x10a + p) <= 400) {
        return *(u16 *) (0x10a + p);
    }
    if (func_02022dd0(p, 0x28) || func_02022dd0(p, 0x29)) {
        func_02029204(p);
    }
    return func_0202f960(p);
}
