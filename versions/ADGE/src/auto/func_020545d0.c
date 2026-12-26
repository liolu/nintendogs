/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020548f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x378];
    s32 unk_464;
    u8 unk_468[0x1c];
    s32 unk_484;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

extern u32 *data_0214da84;

extern s32 func_02027700(u8 *p, u8 *q);
extern s32 func_02036258(u8 *p);
extern u32 func_0204469c(void);
extern u32 func_0202fa5c(u8 *p);
extern u32 func_0202f9a0(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_02035fcc(u8 *q, s32 a);
extern void func_0202706c(u8 *q, u32 a);
extern void func_0203e5e8(u8 *p, u32 a);
extern s32 func_02027884(u8 *p, s32 a);

static inline s32 PoolBias(void) {
    return 0x27d;
}

u32 func_020545d0(u8 *p, u8 *q) {
    s32 iv5;
    s32 iv2;
    s32 iv;
    u32 c;
    u32 u4;
    s32 b1;
    u32 m;

    s32 xv;

    xv = ((Obj *) q)->unk_ea;
    switch (xv) {
        case 0x27d:
            goto R0a;
        case 0x27e:
        case 0x27f:
            goto L248;
        case 0x280:
            goto R0b;
        case 0x281:
            goto L51c;
        default:
            break;
    }

    iv5 = 0;
    if (((Unk1 *) p)->unk_ea == 0x279 && ((Unk1 *) p)->unk_464 != 0) {
        b1 = 1;
    } else {
        b1 = 0;
    }
    if (b1 && xv == 0x27c) {
        iv5 = 5;
    }
    iv2 = func_02027700(p, q);
    if (iv2 == -1) {
        goto L164;
    }
    if (iv2 == 0) {
        goto L164;
    }
    if (iv2 != 1) {
        goto Lz;
    }
    c              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = c;
    u4             = (u16) (((u32) (u16) (iv5 + 2) * (u16) c) >> 16);
    if (u4 == 0) {
        goto R0c;
    }
    if (u4 != 1) {
        goto T_12c;
    }
    goto T_f4;

R0c:
    return 0;

T_f4:
    func_0203e5e8(p, 0x301);
    func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
    func_0202706c(q, 3);
    return 1;

T_12c:
    func_0203e5e8(p, 0x301);
    func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
    func_0202706c(q, 0x1b);
    return 1;

L164:
    c              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = c;
    u4             = (u16) (((u32) (u16) (iv5 + 2) * (u16) c) >> 16);
    if (u4 == 0) {
        goto Lz0;
    }
    if (u4 != 1) {
        goto T204;
    }
    goto T1cc;

Lz0:
    func_02035fd8(p);
    return func_0202f9a0(p);

T1cc:
    func_0203e5e8(p, 0x301);
    func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
    func_0202706c(q, 3);
    return 1;

T204:
    func_0203e5e8(p, 0x301);
    func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
    func_0202706c(q, 0x1b);
    return 1;

R0a:
    return 0;

L248:
    iv2 = func_02027700(p, q);
    if (iv2 == -1) {
        goto L418;
    }
    if (iv2 == 0) {
        goto L400;
    }
    if (iv2 != 1) {
        goto Lz;
    }
    c              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = c;
    switch ((u16) ((c << 16) >> 30)) {
        case 0:
            iv = func_02036258(p);
            m  = func_0204469c();
            if ((m & 2) == 0) {
                return func_0202fa5c(p);
            }
            if (iv == 0) {
                return 0;
            }
            func_0203e5e8(p, 0x282);
            return 1;
        case 1:
            iv = func_02036258(p);
            m  = func_0204469c();
            if ((m & 4) == 0) {
                return func_0202fa5c(p);
            }
            if (0 == iv) {
                return 0;
            }
            func_0203e5e8(p, 0x289);
            return 1;
        case 2:
            iv = func_02036258(p);
            m  = func_0204469c();
            if ((m & 8) == 0) {
                return func_0202fa5c(p);
            }
            if (iv == 0) {
                return 0;
            }
            func_0203e5e8(p, 0x28f);
            return 1;
        case 3:
            iv = func_02036258(p);
            m  = func_0204469c();
            if ((m & 0x10) == 0) {
                return func_0202fa5c(p);
            }
            if (iv == 0) {
                return 0;
            }

            ((Unk1 *) p)->unk_484 = func_02027884(p, iv);
            func_0203e5e8(p, 0x295);

            return 1;
        default:
            goto Lz;
    }

L400:
    func_02035fd8(p);
    return func_0202f9a0(p);

L418:
    c              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = c;
    switch ((u16) ((c << 16) >> 30)) {
        case 0:
            func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
            func_0202706c(q, 9);
            return 1;
        case 1:
            func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
            func_0202706c(q, 11);
            return 1;
        case 2:
            func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
            func_0202706c(q, 13);
            return 1;
        case 3:
            func_02035fcc(q, (s16) (s32) ((Unk1 *) p)->unk_88);
            func_0202706c(q, 15);
            return 1;
        default:
            goto Lz;
    }

R0b:
    return 0;

L51c:
    func_02035fd8(p);
    return func_0202f9a0(p);

Lz:
    return 0;
}
