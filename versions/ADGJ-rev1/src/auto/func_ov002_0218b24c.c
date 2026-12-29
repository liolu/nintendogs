/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0218d1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk3;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Unk2;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

extern s32 func_02035ff4(u8 *p);
extern s32 func_02092d74(s32 a, s32 b);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02036fbc(u8 *p, s32 v);
extern void func_0210f824(s32 a, s32 *b);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_02026b54(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02035e20(u8 *p);
extern void func_02033cd8(u8 *p);
extern s32 func_0210bebc(s32 a);
extern void func_0202a7e0(u8 *p);
extern void func_0202a634(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0202a76c(u8 *p);

typedef struct {
    s32 a, b, c;
} T12;
typedef s32 s32;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0218b24c(u8 *p1, s32 p2, s32 p3) {
    u32 iv6;
    u32 iv;
    int iv5;
    s32 loc[3];
    s8 bV1 = 0;

    iv = func_02035ff4(p1);
    if (0 != iv) {
        iv5                   = ((Obj *) data_02153720)->unk_1c;
        *(T12 *) (0x278 + p1) = *(T12 *) (0x30 + iv5);
        loc[0]                = *(s32 *) (0x54 + data_02150330);
        loc[1]                = *(s32 *) (0x60 + data_02150330);
        loc[2]                = ((Unk1 *) data_02150330)->unk_6c;
        iv6                   = func_02092d74(data_0214b480, (s8) p1[0x88]);
        func_01ff832c((-14 - (s16) iv6 * 6) * 0x1000, loc, (s32 *) (0x278 + p1), (s32 *) (p1 + 0x26c));
        func_02036fbc(p1, 0x392);
        if (p3 != -1 && (s8) p1[0xb9] == 0) {
            func_0203e280(p1, 0, p3);
            func_02026b54(p1);
            {
                u8 *q = 0xb1 + p1;
                (void) SwapByte(1, (u8 *) q);
            }
            *(s32 *) (p1 + 0x488) = *(s32 *) (p1 + 0x488) + 1;
            if (((Unk2 *) p1)->unk_464 > 300) {
                ((Unk2 *) p1)->unk_464 = 0;
            }
            if (((Unk2 *) p1)->unk_464 > 200) {
                *(T12 *) (p1 + 0x3d8) = *(T12 *) (0x278 + p1);
            } else {
                func_0210f824(iv, (s32 *) (p1 + 0x3d8));
            }
        } else {
            func_0210f824((int) iv, (s32 *) (p1 + 0x3d8));
        }
    }
    if (p3 == -1 && *(s16 *) (250 + p1) == 0x20) {
        *(s16 *) (250 + p1) = 0;
    }
    ((Unk2 *) p1)->unk_488 = ((Unk2 *) p1)->unk_488 + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bV1 = 0;
        goto after;
    }
    if (*(s16 *) (250 + p1) == 0x23) {
        bV1 = 0;
        goto after;
    }
    if (iv != 0) {
        if (((Unk3 *) iv)->unk_90 == 0 || *(s16 *) (0x90 + iv) == 2) {
            bV1 = 1;
        } else if (*(s16 *) (0x94 + iv) == 0x35 && func_0210bebc(iv) == 0) {
            bV1 = 1;
        } else {
            bV1 = 0;
        }
        if (!bV1) {
            goto bz;
        }
    }
    func_0203e2b8(p1, 0x5d);
    func_02035e20(p1);
    bV1 = 1;
    goto after;
bz:
    bV1 = 0;
after:
    if (bV1) {
        func_02033cd8(p1);
        return;
    }
    if (-1 != p3 && ((Unk2 *) p1)->unk_fa == 0x20) {
        func_0202a7e0(p1);
        ((Unk2 *) p1)->unk_fa = 0;
        return;
    }
    if (0 == p2 && ((Unk2 *) p1)->unk_fa == 0x21) {
        func_0202a634(p1);
        ((Unk2 *) p1)->unk_fa = 0;
        func_02033cd8(p1);
        return;
    }
    if (p3 != -1 && p2 == 0) {
        return;
    }
    iv6 = func_020351a0(p1);
    if (iv6 != 0) {
        func_0202a76c(p1);
        return;
    }
}
