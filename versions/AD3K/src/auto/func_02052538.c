/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02052858 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_0202282c(u8 *p, s32 a);
extern s32 func_020227d8(s32 a);
extern s32 func_02028edc(u8 *p);
extern void func_020399d8(u8 *p, s32 a);
extern s32 func_020336b4(u8 *p);
extern void func_02022738(s32 a, u32 *b);
extern s32 func_0203452c(u8 *p, u32 *b, s32 c);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

s32 func_02052538(u8 *p1, s32 p2, s32 p3) {
    u32 aiStack_38[3];
    u32 aiStack_2c[3];
    u32 aiStack_20[4];
    s32 r;

    r = func_0202282c(p1, p2);
    if (r == 0) {
        goto L0;
    }
    if (r == 1) {
        goto L1;
    }
    if (r != 2) {
        goto Ldef;
    }
    {
        u32 t;
        u16 uVar3;
        s32 v;
        u32 cnt;
        cnt            = *data_02151e84 * 0x10dcd + 1;
        *data_02151e84 = cnt;
        t              = (u32) (u16) (p3 + 2) * (u32) (u16) cnt;
        uVar3          = (u16) (t >> 16);
        switch (uVar3) {
            case 0:
                if (p2 == 0) {
                    return 0;
                }
                v = func_020227d8(p2);
                SwapByte(v, p1 + 0x8a);
                func_020399d8(p1, 0x304);
                return 1;
            case 1:
                if (p2 != 0 && func_02028edc(p1) == 0) {
                    v = func_020227d8(p2);
                    SwapByte(v, p1 + 0x8a);
                    func_020399d8(p1, 0x305);
                    return 1;
                }
                return 0;
            case 2:
                if (p2 != 0) {
                    v = func_020227d8(p2);
                    SwapByte(v, p1 + 0x8a);
                    switch (func_020336b4(p1)) {
                        case 0:
                            func_020399d8(p1, 0x274);
                            return 1;
                        case 1:
                            func_020399d8(p1, 0x275);
                            return 1;
                        case 2:
                            func_020399d8(p1, 0x276);
                            return 1;
                        case 3:
                            func_020399d8(p1, 0x277);
                            return 1;
                    }
                }
                return 0;
            default:
                if (p2 == 0) {
                    return 0;
                }
                func_02022738(p2, aiStack_38);
                v = func_020227d8(p2);
                return func_0203452c(p1, aiStack_38, v);
        }
    }
L1: {
    u32 t;
    u16 uVar3;
    s32 v;
    u32 cnt;
    cnt            = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = cnt;
    t              = (u32) (u16) (p3 + 2) * (u32) (u16) cnt;
    uVar3          = (u16) (t >> 16);
    switch (uVar3) {
        case 0:
            if (p2 == 0) {
                return 0;
            }
            v = func_020227d8(p2);
            SwapByte(v, p1 + 0x8a);
            func_020399d8(p1, 0x304);
            return 1;
        case 1:
            if (p2 != 0 && func_02028edc(p1) == 0) {
                v = func_020227d8(p2);
                SwapByte(v, p1 + 0x8a);
                func_020399d8(p1, 0x305);
                return 1;
            }
            return 0;
        case 2:
            if (p2 != 0) {
                v = func_020227d8(p2);
                SwapByte(v, p1 + 0x8a);
                switch (func_020336b4(p1)) {
                    case 0:
                        func_020399d8(p1, 0x274);
                        return 1;
                    case 1:
                        func_020399d8(p1, 0x275);
                        return 1;
                    case 2:
                        func_020399d8(p1, 0x276);
                        return 1;
                    case 3:
                        func_020399d8(p1, 0x277);
                        return 1;
                }
            }
            return 0;
        default:
            if (p2 == 0) {
                return 0;
            }
            func_02022738(p2, aiStack_2c);
            v = func_020227d8(p2);
            return func_0203452c(p1, aiStack_2c, v);
    }
}
L0: {
    u32 t;
    u16 uVar3;
    s32 v;
    u32 cnt;
    cnt            = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = cnt;
    t              = (u32) (u16) (p3 + 2) * (u32) (u16) cnt;
    uVar3          = (u16) (t >> 16);
    switch (uVar3) {
        case 0:
            if (p2 == 0) {
                return 0;
            }
            v = func_020227d8(p2);
            SwapByte(v, p1 + 0x8a);
            func_020399d8(p1, 0x304);
            return 1;
        case 1:
            if (p2 != 0 && func_02028edc(p1) == 0) {
                v = func_020227d8(p2);
                SwapByte(v, p1 + 0x8a);
                func_020399d8(p1, 0x305);
                return 1;
            }
            return 0;
        case 2:
            if (p2 != 0) {
                v = func_020227d8(p2);
                SwapByte(v, p1 + 0x8a);
                switch (func_020336b4(p1)) {
                    case 0:
                        func_020399d8(p1, 0x274);
                        return 1;
                    case 1:
                        func_020399d8(p1, 0x275);
                        return 1;
                    case 2:
                        func_020399d8(p1, 0x276);
                        return 1;
                    case 3:
                        func_020399d8(p1, 0x277);
                        return 1;
                }
            }
            return 0;
        default:
            if (p2 == 0) {
                return 0;
            }
            func_02022738(p2, aiStack_20);
            v = func_020227d8(p2);
            return func_0203452c(p1, aiStack_20, v);
    }
}
Ldef:
    return 0;
}
