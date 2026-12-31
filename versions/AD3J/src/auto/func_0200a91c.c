/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_0209d5bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021328c0[];
extern u32 data_0212354c;

typedef struct {
    u8 pad_0[0x10];
    u32 unk_10;
} Unk1;

typedef struct {
    u8 a0;
    u8 a1;
    s16 a2;
} Elem;

typedef struct {
    s32 n;
    s16 h4;
    s16 h6;
    s16 h8;
    s16 h10;
    u16 g0c[3];
    u16 g12[3];
    u32 x[3];
    s16 s24;
    s16 s26;
    u32 a[3];
    u32 b[3];
    u32 c[3];
} Obj;

typedef struct {
    s16 s0;
    u16 s2;
    s16 s4;
    s16 s6;
    u32 w8;
    u32 wc;
    u32 w10;
} G1;
typedef struct {
    u32 p0;
    u32 p4;
    u8 r8[14];
    s16 h16;
    u16 h18;
    u8 r1a[22];
    u32 p30;
} G2;
typedef struct {
    u8 r0[50];
    u16 h32;
    u8 r34[8];
    u32 w3c;
    u8 r40[20];
    u32 w54;
    s16 h58;
    u8 pad_5a[0x2];
} G3;

extern Elem *data_02132970[];
extern G1 data_0214a394;
extern G2 data_0214a2c4;
extern G3 data_0214a3e4;
extern u32 data_0214a390;
extern u8 data_02154dc4[];

void func_0200810c(s32 a);
void func_020c6ab8(s32 *st);
s32 func_020c6768(s32 *st, u8 *x);
s32 func_020a32ac(s32 *p, s32 a, s32 b, s32 c, s32 d);
void func_020c660c(s32 *st, s32 a, s32 b);
void func_020c6720(s32 *st);
void func_020a3d84(s32 a, s32 *p);
void func_020a3d70(s32 a, s32 *p);
s32 func_02007df4(void);
void func_02068f84(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_0206a908(void);
s32 func_02007d5c(void);
s32 func_0206ab1c(s32 a);
void func_0200cc30(s32 a, s32 b);
void func_0200d520(s32 a);
void func_020080d8(void);
void func_020081d8(s32 a);
s32 func_02010354(s32 a);
void func_02010768(s32 a, s32 b);
void func_020699a0(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_02068f54(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_020a1f08(void *p);

u32 func_0200a91c(Obj *p, s16 param_2) {
    s16 i;
    s16 sVar1;
    s32 *heapB;
    Elem *e;
    G1 *g1;
    G3 *g3;
    u32 name;
    s32 k;

    g1                = &data_0214a394;
    e                 = data_02132970[param_2];
    p->s24            = param_2;
    g1->s6            = param_2;
    data_0214a2c4.h16 = -1;
    if (e == NULL) {
        goto ret0;
    }
    g3 = &data_0214a3e4;
    if (param_2 != g1->s0) {
        for (i = 0; i < 3; i++) {
            p->a[i] = 0;
            p->b[i] = 0;
            p->c[i] = 0;
        }
        if (e->a1 == 48) {
            s32 st[18];
            s32 *heap;

            heap  = (s32 *) data_0214a2c4.p0;
            name  = (u32) data_021328c0;
            sVar1 = e->a2;
            func_0200810c(2);
            data_0214a3e4.h32 = 0;
            data_0214a3e4.w3c = -1;
            data_0214a394.s0  = param_2;
            g3->h58           = -1;
            func_020c6ab8(st);
            if (func_020c6768(st, (u8 *) name)) {
                s32 len = st[9] - st[8];
                s32 buf = func_020a32ac(heap, len, 0, 0, 0);
                func_020c660c(st, buf, len);
                func_020c6720(st);
                data_0214a3e4.w54 = buf;
            }
            func_020a3d84(e->a0, heap);
            if (sVar1 != 255) {
                func_020a3d70(e->a2, heap);
                switch (sVar1) {
                    case 63:
                        data_0214a390 = func_020a32ac(heap, 0x9c4c, 0, 0, 0);
                        func_0206a908();
                        break;
                    case 58:
                        k = func_020a32ac(heap, 0x13c40, 0, 0, 0);
                        func_02068f84(k, func_02007df4(), 33, 0, 10, 0);
                        break;
                    case 59:
                        heapB = (s32 *) func_020a32ac(heap, 0x13c40, 0, 0, 0);
                        func_02068f84((s32) heapB, func_02007df4(), 34, 0, 10, 0);
                        break;
                    case 60: {
                        s32 a = func_020a32ac(heap, 0x13c40, 0, 0, 0);
                        func_02068f84(a, func_02007df4(), 35, 0, 10, 0);
                        break;
                    }
                    case 61: {
                        s32 a = func_020a32ac(heap, 0x13c40, 0, 0, 0);
                        func_02068f84(a, func_02007df4(), 36, 0, 10, 0);
                        break;
                    }
                }
            }
            func_020081d8(3);
        } else {
            s32 sid;
            u32 mode;

            heapB = (s32 *) data_0214a2c4.p4;
            if (param_2 == 51 && func_02007d5c() == 0 && data_0214a2c4.p30 == 0) {
                e = data_02132970[52];
            }
            sid = e->a2;
            if (g1->s4 == param_2 && g1->w8 != 0) {
                func_0200d520(sid);
            } else {
                k    = 0;
                mode = data_0214a2c4.h18;
                if (mode > 22 || (data_0212354c & (1u << mode)) == 0) {
                    func_020080d8();
                }
                if (e->a0 != 255) {
                    if (param_2 == 73 && func_02007d5c() == 0 && data_0214a2c4.p30 == 0) {
                        func_020a3d84(95, heapB);
                        k = 1;
                    } else {
                        func_020a3d84(e->a0, heapB);
                    }
                }
                if (param_2 == 77) {
                    g1->w10 = func_020a32ac(heapB, func_0206ab1c(5), 0, 0, 0);
                } else {
                    g1->w10 = 0;
                    if (e->a1 == 30) {
                        func_0200cc30(40, 60);
                        switch (param_2) {
                            case 70:
                            case 72:
                            default:
                                k = 0;
                                break;
                            case 71:
                                k = 1;
                                break;
                            case 74:
                                k = 2;
                                break;
                            case 73:
                                if (k != 0) {
                                    k = 4;
                                } else {
                                    s32 a;
                                    k = 3;
                                    a = func_020a32ac(heapB, 0xa8c0, 0, 0, 0);
                                    func_020699a0(a, func_02007df4(), 73, 0, 200);
                                }
                                break;
                        }
                        func_02010768(func_020a32ac(heapB, func_02010354(k), 0, 0, 0), k);
                    } else if (param_2 == 51 && (func_02007d5c() != 0 || data_0214a2c4.p30 != 0)) {
                        s32 a = func_020a32ac(heapB, 40960, 0, 0, 0);
                        func_02068f54(a, func_02007df4(), 0x91, 0, 10, 0);
                    }
                }
                if (sid != -1) {
                    switch (e->a2) {
                        case 8:
                        case 26:
                        case 32:
                        case 33:
                        case 0x7a:
                            func_020a3d70(sid, heapB);
                            func_0200d520(0x7b);
                            break;
                        default:
                            if ((data_0212354c & (1u << mode)) == 0) {
                                func_0200d520(sid);
                            }
                            break;
                    }
                }
            }
        }
    } else {
        func_0200cc30(127, 30);
        g3->h58 = -1;
    }
    p->n = 3;
    for (i = 0; i < p->n; i++) {
        func_020a1f08(&p->x[i]);
        p->g12[i] = 0;
        p->g0c[i] = e->a1;
    }
    p->h4  = 0;
    p->h6  = 0;
    p->h8  = 0;
    p->h10 = 0;
    p->s26 = 0;
    g1->s4 = param_2;
    return 1;
ret0:
    return 0;
}
