/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_0209d5bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021470f0[];
extern u32 data_02130678;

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

extern Elem *data_021471a0[];
extern G1 data_02154d88;
extern G2 data_02154cb8;
extern G3 data_02154dd8;
extern u32 data_02154d84;
extern u8 data_02154dc4[];

void func_020e9b94(s32 a);
void func_0208ba94(s32 *st);
s32 func_0208b744(s32 *st, u8 *x);
s32 func_02073638(s32 *p, s32 a, s32 b, s32 c, s32 d);
void func_0208b5e8(s32 *st, s32 a, s32 b);
void func_0208b6fc(s32 *st);
void func_02074110(s32 a, s32 *p);
void func_020740fc(s32 a, s32 *p);
s32 func_020e987c(void);
void func_020f8430(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_020f9db4(void);
s32 func_020e97e4(void);
s32 func_020f9fc8(s32 a);
void func_020ee6f8(s32 a, s32 b);
void func_020eefe8(s32 a);
void func_020e9b60(void);
void func_020e9c60(s32 a);
s32 func_020f1e54(s32 a);
void func_020f2268(s32 a, s32 b);
void func_020f8e4c(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_020f8400(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_02072294(void *p);

u32 func_020ec3a4(Obj *p, s16 param_2) {
    s16 i;
    s16 sVar1;
    s32 *heapB;
    Elem *e;
    G1 *g1;
    G3 *g3;
    u32 name;
    s32 k;

    g1                = &data_02154d88;
    e                 = data_021471a0[param_2];
    p->s24            = param_2;
    g1->s6            = param_2;
    data_02154cb8.h16 = -1;
    if (e == NULL) {
        goto ret0;
    }
    g3 = &data_02154dd8;
    if (param_2 != g1->s0) {
        for (i = 0; i < 3; i++) {
            p->a[i] = 0;
            p->b[i] = 0;
            p->c[i] = 0;
        }
        if (e->a1 == 48) {
            s32 st[18];
            s32 *heap;

            heap  = (s32 *) data_02154cb8.p0;
            name  = (u32) data_021470f0;
            sVar1 = e->a2;
            func_020e9b94(2);
            data_02154dd8.h32 = 0;
            data_02154dd8.w3c = -1;
            data_02154d88.s0  = param_2;
            g3->h58           = -1;
            func_0208ba94(st);
            if (func_0208b744(st, (u8 *) name)) {
                s32 len = st[9] - st[8];
                s32 buf = func_02073638(heap, len, 0, 0, 0);
                func_0208b5e8(st, buf, len);
                func_0208b6fc(st);
                data_02154dd8.w54 = buf;
            }
            func_02074110(e->a0, heap);
            if (sVar1 != 255) {
                func_020740fc(e->a2, heap);
                switch (sVar1) {
                    case 63:
                        data_02154d84 = func_02073638(heap, 0x9c4c, 0, 0, 0);
                        func_020f9db4();
                        break;
                    case 58:
                        k = func_02073638(heap, 0x13c40, 0, 0, 0);
                        func_020f8430(k, func_020e987c(), 33, 0, 10, 0);
                        break;
                    case 59:
                        heapB = (s32 *) func_02073638(heap, 0x13c40, 0, 0, 0);
                        func_020f8430((s32) heapB, func_020e987c(), 34, 0, 10, 0);
                        break;
                    case 60: {
                        s32 a = func_02073638(heap, 0x13c40, 0, 0, 0);
                        func_020f8430(a, func_020e987c(), 35, 0, 10, 0);
                        break;
                    }
                    case 61: {
                        s32 a = func_02073638(heap, 0x13c40, 0, 0, 0);
                        func_020f8430(a, func_020e987c(), 36, 0, 10, 0);
                        break;
                    }
                }
            }
            func_020e9c60(3);
        } else {
            s32 sid;
            u32 mode;

            heapB = (s32 *) data_02154cb8.p4;
            if (param_2 == 51 && func_020e97e4() == 0 && data_02154cb8.p30 == 0) {
                e = data_021471a0[52];
            }
            sid = e->a2;
            if (g1->s4 == param_2 && g1->w8 != 0) {
                func_020eefe8(sid);
            } else {
                k    = 0;
                mode = data_02154cb8.h18;
                if (mode > 22 || (data_02130678 & (1u << mode)) == 0) {
                    func_020e9b60();
                }
                if (e->a0 != 255) {
                    if (param_2 == 73 && func_020e97e4() == 0 && data_02154cb8.p30 == 0) {
                        func_02074110(95, heapB);
                        k = 1;
                    } else {
                        func_02074110(e->a0, heapB);
                    }
                }
                if (param_2 == 77) {
                    g1->w10 = func_02073638(heapB, func_020f9fc8(5), 0, 0, 0);
                } else {
                    g1->w10 = 0;
                    if (e->a1 == 30) {
                        func_020ee6f8(40, 60);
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
                                    a = func_02073638(heapB, 0xa8c0, 0, 0, 0);
                                    func_020f8e4c(a, func_020e987c(), 73, 0, 200);
                                }
                                break;
                        }
                        func_020f2268(func_02073638(heapB, func_020f1e54(k), 0, 0, 0), k);
                    } else if (param_2 == 51 && (func_020e97e4() != 0 || data_02154cb8.p30 != 0)) {
                        s32 a = func_02073638(heapB, 40960, 0, 0, 0);
                        func_020f8400(a, func_020e987c(), 0x91, 0, 10, 0);
                    }
                }
                if (sid != -1) {
                    switch (e->a2) {
                        case 8:
                        case 26:
                        case 32:
                        case 33:
                        case 0x7a:
                            func_020740fc(sid, heapB);
                            func_020eefe8(0x7b);
                            break;
                        default:
                            if ((data_02130678 & (1u << mode)) == 0) {
                                func_020eefe8(sid);
                            }
                            break;
                    }
                }
            }
        }
    } else {
        func_020ee6f8(127, 30);
        g3->h58 = -1;
    }
    p->n = 3;
    for (i = 0; i < p->n; i++) {
        func_02072294(&p->x[i]);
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
