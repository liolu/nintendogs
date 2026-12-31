/* compiler: 1.2/base -pragma "opt_dead_assignments off" */
/* func_0209d5bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214275c[];
extern u32 data_02130544;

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

extern Elem *data_0214280c[];
extern G1 data_02159830;
extern G2 data_02159758;
extern G3 data_02159880;
extern u32 data_0215982c;
extern u8 data_0215986c[];

void func_0209b030(s32 a);
void func_02088ad4(s32 *st);
s32 func_02088784(s32 *st, u8 *x);
s32 func_020726a0(s32 *p, s32 a, s32 b, s32 c, s32 d);
void func_02088600(s32 *st, s32 a, s32 b);
void func_0208873c(s32 *st);
void func_02073450(s32 a, s32 *p);
void func_02073418(s32 a, s32 *p);
s32 func_0209ad18(void);
void func_020e0680(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_020e2004(void);
s32 func_0209ac80(void);
s32 func_020e2218(s32 a);
void func_0209fcfc(s32 a, s32 b);
void func_020a05ec(s32 a);
void func_0209affc(void);
void func_0209b0fc(s32 a);
s32 func_020a357c(s32 a);
void func_020a3990(s32 a, s32 b);
void func_020e109c(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_020e0650(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_020712b4(void *p);

u32 func_0209d91c(Obj *p, s16 param_2) {
    s16 i;
    s16 sVar1;
    s32 *heapB;
    Elem *e;
    G1 *g1;
    G3 *g3;
    u32 name;
    s32 k;

    g1                = &data_02159830;
    e                 = data_0214280c[param_2];
    p->s24            = param_2;
    g1->s6            = param_2;
    data_02159758.h16 = -1;
    if (e == NULL) {
        goto ret0;
    }
    g3 = &data_02159880;
    if (param_2 != g1->s0) {
        for (i = 0; i < 3; i++) {
            p->a[i] = 0;
            p->b[i] = 0;
            p->c[i] = 0;
        }
        if (e->a1 == 48) {
            s32 st[18];
            s32 *heap;

            heap  = (s32 *) data_02159758.p0;
            name  = (u32) data_0214275c;
            sVar1 = e->a2;
            func_0209b030(2);
            data_02159880.h32 = 0;
            data_02159880.w3c = -1;
            data_02159830.s0  = param_2;
            g3->h58           = -1;
            func_02088ad4(st);
            if (func_02088784(st, (u8 *) name)) {
                s32 len = st[10] - st[9];
                s32 buf = func_020726a0(heap, len, 0, 0, 0);
                func_02088600(st, buf, len);
                func_0208873c(st);
                data_02159880.w54 = buf;
            }
            func_02073450(e->a0, heap);
            if (sVar1 != 255) {
                func_02073418(e->a2, heap);
                switch (sVar1) {
                    case 63:
                        data_0215982c = func_020726a0(heap, 0x9c4c, 0, 0, 0);
                        func_020e2004();
                        break;
                    case 58:
                        k = func_020726a0(heap, 0x13c40, 0, 0, 0);
                        func_020e0680(k, func_0209ad18(), 33, 0, 10, 0);
                        break;
                    case 59:
                        heapB = (s32 *) func_020726a0(heap, 0x13c40, 0, 0, 0);
                        func_020e0680((s32) heapB, func_0209ad18(), 34, 0, 10, 0);
                        break;
                    case 60: {
                        s32 a = func_020726a0(heap, 0x13c40, 0, 0, 0);
                        func_020e0680(a, func_0209ad18(), 35, 0, 10, 0);
                        break;
                    }
                    case 61: {
                        s32 a = func_020726a0(heap, 0x13c40, 0, 0, 0);
                        func_020e0680(a, func_0209ad18(), 36, 0, 10, 0);
                        break;
                    }
                }
            }
            func_0209b0fc(3);
        } else {
            s32 sid;
            u32 mode;

            heapB = (s32 *) data_02159758.p4;
            if (param_2 == 51 && func_0209ac80() == 0 && data_02159758.p30 == 0) {
                e = data_0214280c[52];
            }
            sid = e->a2;
            if (g1->s4 == param_2 && g1->w8 != 0) {
                func_020a05ec(sid);
            } else {
                k    = 0;
                mode = data_02159758.h18;
                if (mode > 22 || (data_02130544 & (1u << mode)) == 0) {
                    func_0209affc();
                }
                if (e->a0 != 255) {
                    if (param_2 == 73 && func_0209ac80() == 0 && data_02159758.p30 == 0) {
                        func_02073450(0x68, heapB);
                        k = 1;
                    } else {
                        func_02073450(e->a0, heapB);
                    }
                }
                if (param_2 == 77) {
                    g1->w10 = func_020726a0(heapB, func_020e2218(5), 0, 0, 0);
                } else {
                    g1->w10 = 0;
                    if (e->a1 == 30) {
                        func_0209fcfc(40, 60);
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
                                    a = func_020726a0(heapB, 0xa8c0, 0, 0, 0);
                                    func_020e109c(a, func_0209ad18(), 73, 0, 200);
                                }
                                break;
                        }
                        func_020a3990(func_020726a0(heapB, func_020a357c(k), 0, 0, 0), k);
                    } else if (param_2 == 51 && (func_0209ac80() != 0 || data_02159758.p30 != 0)) {
                        s32 a = func_020726a0(heapB, 40960, 0, 0, 0);
                        func_020e0650(a, func_0209ad18(), 0x9a, 0, 10, 0);
                    }
                }
                if (sid != -1) {
                    switch (e->a2) {
                        case 8:
                        case 26:
                        case 32:
                        case 33:
                        case 126:
                            func_02073418(sid, heapB);
                            func_020a05ec(127);
                            break;
                        default:
                            if ((data_02130544 & (1u << mode)) == 0) {
                                func_020a05ec(sid);
                            }
                            break;
                    }
                }
            }
        }
    } else {
        func_0209fcfc(127, 30);
        g3->h58 = -1;
    }
    p->n = 3;
    for (i = 0; i < p->n; i++) {
        func_020712b4(&p->x[i]);
        p->g12[i] = 0;
        p->g0c[i] = e->a1;
    }
    p->h4  = 0;
    p->h6  = 0;
    p->h8  = 0;
    p->h10 = 0;
    p->s26 = 0;
    g1->s4 = param_2;
    if ((u32) (param_2 - 62) <= 1) {
        ((Unk1 *) data_0215986c)->unk_10 = 1;
    }
    return 1;
ret0:
    return 0;
}
