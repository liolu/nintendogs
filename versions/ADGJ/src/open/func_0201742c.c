/* compiler: 1.2/base */
/* func_0200db4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203f924(u8 *p);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 v);
extern BOOL func_0203c008(u8 *p, s32 v);
extern s32 func_01ffda04(s32 v);
extern void func_02030fa8(s32 a, s32 *b);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern BOOL func_02013804(s32 *a, s32 *b);
extern BOOL func_02032064(u8 *p, s32 a, s32 b);
extern BOOL func_0202c748(u8 *p, s32 a);
extern u8 func_02032b7c(u8 *p);
extern BOOL func_0203edcc(u8 *p, s32 a);
extern void func_0203f78c(u8 *p, s32 a);
extern u32 func_0205ea9c(u8 *p, s32 a);
extern u32 func_020392d8(u8 *p);
extern u64 func_02038f54(u8 *p);

struct T12 {
    s32 a, b, c;
};

u32 func_0201742c(u8 *p) {
    s32 uVar9;
    int iv8;
    s32 iv;
    s8 r7;
    s32 buf[3];
    u32 t;

    iv    = func_0203f924(p);
    uVar9 = -1;
    iv8   = 0;
    if (iv != 0) {
        *(struct T12 *) (p + 0x26c) = *(struct T12 *) (iv + 8);
        func_02042854(p);
        func_02040934(p, 0x302);
    }
    r7 = 0;
    do {
        if (func_0203c008(p, r7)) {
            iv8 = func_01ffda04(r7);
            if (0 != iv8) {
                func_02030fa8(iv8, buf);
                func_0209924c(buf, (s32 *) (p + 0x2a0), buf);
                if (func_02013804(buf, (s32 *) (p + 0x1a4))) {
                    uVar9 = r7;
                    break;
                }
            }
        }
        r7 = r7 + 1;
    } while (r7 < 3);
    t = func_02032064(p, 0, 1);
    if (t != 0) {
        if (!func_0202c748(p, 0x28)) {
            if (!(t = func_0202c748(p, 0x29))) {
                return t;
            }
        }
        return func_02032b7c(p);
    }
    if (func_0203edcc(p, 0)) {
        if (!func_0202c748(p, 0x28)) {
            if (!(t = func_0202c748(p, 0x29))) {
                return t;
            }
        }
        return func_02032b7c(p);
    }
    if (-1 != uVar9) {
        if (func_0202c748(p, 0x28) || func_0202c748(p, 0x29)) {
            func_02032b7c(p);
        }
        func_0203f78c(p, (s16) uVar9);
        return func_0205ea9c(p, iv8);
    }
    if (0 == iv) {
        if (func_0202c748(p, 0x28) || func_0202c748(p, 0x29)) {
            func_02032b7c(p);
        }
        return func_020392d8(p);
    }
    if (*(s8 *) (0xb9 + p) == 0) {
        return func_02038f54(p);
    }
    if (*(u16 *) (0x10a + p) <= 400) {
        return *(u16 *) (0x10a + p);
    }
    if (func_0202c748(p, 0x28) || func_0202c748(p, 0x29)) {
        func_02032b7c(p);
    }
    return func_020392d8(p);
}
