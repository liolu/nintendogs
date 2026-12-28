/* compiler: 1.2/base */
/* func_ov004_02160b0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x2258];
    s32 unk_2264;
    u8 unk_2268[0x3c];
    u8 unk_22a4;
    u8 unk_22a5;
} Unk2;

typedef struct {
    u8 unk_00[0x1300];
    s32 unk_1300;
    u8 unk_1304[0x23c0];
    u8 *unk_36c4;
} Unk1;

typedef struct {
    u8 unk_00[0x1300];
    s32 unk_1300;
    u8 unk_1304[0x23c0];
    u8 *unk_36c4;
} Obj;

void func_ov004_02160a2c(void) {
    s32 cnt;
    s32 i;
    s32 k;
    s32 lim;
    Unk2 *Q;
    u8 *D;
    s32 a;
    s32 b;
    s32 c1;
    s32 c2;
    Unk1 *P;
    s32 m;
    s32 j;

    cnt = 0;
    i   = 0;
    do {
        ((s32 *) (((Obj *) data_ov004_02170240)->unk_36c4 + 0x2000 + 0x2a8))[i] = -1;
        i                                                                       = i + 1;
    } while (i < 7);
    P = (Unk1 *) data_ov004_02170240;
    Q = (Unk2 *) (P->unk_36c4);
    j = Q->unk_2264;
    if (j >= Q->unk_08) {
        return;
    }
    do {
        k  = 0;
        Q  = (Unk2 *) (((Obj *) data_ov004_02170240)->unk_36c4);
        c1 = *(u8 *) ((u8 *) Q + (u32) j * 2 + 0xc);
        c2 = *(u8 *) ((u8 *) Q + (u32) j * 2 + 0xd);
        m  = ((Obj *) data_ov004_02170240)->unk_1300;
        if (m > 0) {
            do {
                D = *(u8 **) &data_ov004_02170240;
                a = *(u8 *) (D + 0x1304 + k * 2);
                b = *(u8 *) (D + 0x1305 + k * 2);
                if (a == c1 && b == c2) {
                    Q   = (Unk2 *) (P->unk_36c4);
                    lim = (s32) Q->unk_22a4 - (s32) Q->unk_22a5;
                    if (cnt < lim) {
                        ((s32 *) ((u8 *) Q + 0x2000 + 0x2a8))[cnt] = j;
                        P                                          = (Unk1 *) data_ov004_02170240;
                        cnt                                        = cnt + 1;
                        m                                          = P->unk_1300;
                        k                                          = m;
                    }
                }
                k = k + 1;
            } while (k < m);
        }
        j = j + 1;
    } while (j < *(s32 *) (P->unk_36c4 + 8));
}
