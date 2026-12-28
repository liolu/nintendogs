/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02037450 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213bf3c[];
extern u32 data_0213bf58[];
extern u32 data_0213bf74[];

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk7;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk6;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk5;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk4;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk3;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u8 *unk_74;
    u8 unk_78[0x13];
    s8 unk_8b;
    u8 unk_8c[0x14];
    u8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    u8 unk_a3[0x1b];
    s8 unk_be;
    u8 unk_bf[0x89];
    s16 unk_148;
    u8 unk_14a[0x4];
    s16 unk_14e;
    u8 unk_150[0x2];
    s16 unk_152;
    u8 unk_154[0xe];
    s16 unk_162;
    u8 unk_164[0x40];
    s32 unk_1a4;
    u8 unk_1a8[0x4];
    s32 unk_1ac;
    u8 unk_1b0[0x90];
    u32 unk_240;
    u32 unk_244;
    u8 unk_248[0x4];
    u32 unk_24c;
    u32 unk_250;
    u32 unk_254;
    u32 unk_258;
    u8 unk_25c[0x10];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x73c];
    u8 *unk_9e8;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0213bef4[];
extern u32 *data_0214fc88;
extern u8 *data_02159b14;

extern void func_02039078(u8 *p, u8 *q, u32 *a, u32 *b, u32 *c);
extern void func_02038b80(u8 *p, u32 *a, u32 *b, u32 *c, s32 d, s32 e, s32 f, u32 g);
extern s32 func_0203299c(u8 *p);
extern void func_020394cc(u8 *p, u32 *a, s32 b);
extern void func_020557d0();
extern void func_02037e1c(u8 *p, u32 a);

/* byte store through swpb with the old value going to r0 */

/* byte store through swpb with the old value in the value register */

s32 func_020374c0(u8 *P0, u32 p20) {
    Obj *P = (Obj *) (P0);
    u32 p2 = p20;
    s32 iVar12;
    s32 r4;
    s32 iVar10;
    s32 iVar9;
    s32 v;
    s32 a2;
    s32 state;
    s32 r12;
    s32 k;
    s64 lv;
    u8 *rp;
    u32 local_38[6];

    r4          = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    v           = P->unk_148;
    if (v < 17) {
        goto L34;
    }
    if (v <= 22) {
        r4 = 1;
    }
L34:
    iVar10 = P->unk_26c - P->unk_2a0;
    iVar9  = P->unk_274 - P->unk_2a8;
    lv     = (s64) iVar10 * iVar10;
    lv     = lv + 0x800;
    k      = (s32) ((u32) ((u64) lv >> 12));
    lv     = (s64) iVar9 * iVar9 + 0x800;
    iVar12 = k + (s32) ((u32) ((u64) lv >> 12));
    state  = (s8) P->unk_a0;
    if (state != 0) {
        goto L8e4;
    }
    goto L94;
L8e4:
    if (state != 1) {
        goto L910;
    }
    goto L16c;

L94:
    func_02039078((u8 *) P, (u8 *) P + 0x278, &local_38[0], &local_38[1], &local_38[2]);
    if (r4 == 0) {
        goto Ld0;
    }
    P->unk_240 = 0;
    P->unk_244 = 0x111;
    P->unk_24c = 0x99c;
Ld0: {
    s32 x0 = *(s32 *) (P->unk_9e8 + 0xc);
    if (iVar12 <= x0 * 2) {
        goto L130;
    }
}
    P->unk_a0 = 1;
    P->unk_a1 = 5;
    v         = P->unk_148;
    if (v < 17) {
        goto L910;
    }
    if (v > 22) {
        goto L910;
    }
    P->unk_152 = v;
    ((void (*)(u8 *)) data_0213bef4[P->unk_148 - 17])((u8 *) P);
    goto L910;

L130:
    a2 = P->unk_a2;
    if (a2 > 1) {
        goto L15c;
    }
    if (r4 != 0) {
        P->unk_152 = 0;
    } else {
        P->unk_152 = P->unk_148;
    }
    goto L910;
L15c:
    P->unk_152 = a2 + 0x260;
    goto L910;

L16c:
    func_02038b80((u8 *) P, &local_38[0], &local_38[1], &local_38[2], iVar10, iVar9, iVar12, p2);
    if (r4 == 0) {
        goto L778;
    }
    {
        s32 idx;
        s32 xt;
        s32 t1;
        s32 t2;
        s32 t3;
        if (*(u16 *) data_02159b14 == 3) {
            idx = 6;
        } else {
            idx = P->unk_8b;
        }
        xt = *(s32 *) (P->unk_9e8 + 0xc);
        {
            s32 ent1 = (s32) data_0213bf3c[idx];
            lv       = (s64) ent1 * xt + 0x800;
        }
        t1 = (s32) ((u32) ((u64) lv >> 12));
        if (iVar12 >= t1) {
            goto L2bc;
        }

        /* bVar5 gate, value 0x11 */
        {
            s32 bA;
            Unk1 *XA;
            s32 xA;
            s64 lA;
            bA = 0;
            if (P->unk_162 != P->unk_152) {
                goto B5f_1;
            }
            XA = (Unk1 *) (P->unk_74);
            if ((u8 *) XA == 0) {
                goto B5f_1;
            }
            if (P->unk_be <= 0) {
                goto B234_1;
            }
            if (P->unk_14e < XA->unk_18 - 1) {
                goto B5f_1;
            }
            bA = 1;
            goto B248_1;
        B234_1:
            if (P->unk_14e > 1) {
                goto B5f_1;
            }
            bA = 1;
            goto B248_1;
        B5f_1:
            bA = 0;
        B248_1:
            if (bA == 0) {
                goto F1_1;
            }
            P->unk_152 = 0x11;
        F1_1:
            xA         = *(s32 *) (P->unk_9e8 + 0xc);
            lA         = (s64) xA * 86 + 0x800;
            P->unk_240 = (u32) ((u64) lA >> 12);
            P->unk_244 = 0x111;
            P->unk_24c = 0xb36;
            P->unk_250 = P->unk_240;
            P->unk_254 = P->unk_244;
            P->unk_258 = P->unk_24c;
        }
        goto L778;

    L2bc: {
        s32 ent2 = (s32) data_0213bf58[idx];
        lv       = (s64) ent2 * xt + 0x800;
    }
        t2 = (s32) ((u32) ((u64) lv >> 12));
        if (iVar12 >= t2) {
            goto L494;
        }
        v = P->unk_148;
        if (v != 17) {
            goto L3c8;
        }

        /* bVar5 gate, value 0x11 (second copy) */
        {
            s32 bB;
            Unk2 *XB;
            s32 xB;
            s64 lB;
            bB = 0;
            if (P->unk_162 != P->unk_152) {
                goto B5f_2;
            }
            XB = (Unk2 *) (P->unk_74);
            if ((u8 *) XB == 0) {
                goto B5f_2;
            }
            if (P->unk_be <= 0) {
                goto B234_2;
            }
            if (P->unk_14e < XB->unk_18 - 1) {
                goto B5f_2;
            }
            bB = 1;
            goto B248_2;
        B234_2:
            if (P->unk_14e > 1) {
                goto B5f_2;
            }
            bB = 1;
            goto B248_2;
        B5f_2:
            bB = 0;
        B248_2:
            if (bB == 0) {
                goto F1_2;
            }
            P->unk_152 = 0x11;
        F1_2:
            xB         = *(s32 *) (P->unk_9e8 + 0xc);
            lB         = (s64) xB * 86 + 0x800;
            P->unk_240 = (u32) ((u64) lB >> 12);
            P->unk_244 = 0x111;
            P->unk_24c = 0xb36;
            P->unk_250 = P->unk_240;
            P->unk_254 = P->unk_244;
            P->unk_258 = P->unk_24c;
        }
        goto L778;

    L3c8:
        /* bVar5 gate, value 0x12 */
        {
            s32 bC;
            Unk3 *XC;
            s32 xC;
            s64 lC;
            bC = 0;
            if (P->unk_162 != P->unk_152) {
                goto B5f_3;
            }
            XC = (Unk3 *) (P->unk_74);
            if ((u8 *) XC == 0) {
                goto B5f_3;
            }
            if (P->unk_be <= 0) {
                goto B234_3;
            }
            if (P->unk_14e < XC->unk_18 - 1) {
                goto B5f_3;
            }
            bC = 1;
            goto B248_3;
        B234_3:
            if (P->unk_14e > 1) {
                goto B5f_3;
            }
            bC = 1;
            goto B248_3;
        B5f_3:
            bC = 0;
        B248_3:
            if (bC == 0) {
                goto F1_3;
            }
            P->unk_152 = 0x12;
        F1_3:
            xC         = *(s32 *) (P->unk_9e8 + 0xc);
            lC         = (s64) xC * 109 + 0x800;
            P->unk_240 = (u32) ((u64) lC >> 12);
            P->unk_244 = 448;
            P->unk_24c = 3280;
            P->unk_250 = P->unk_240;
            P->unk_254 = P->unk_244;
            P->unk_258 = P->unk_24c;
        }
        goto L778;

    L494: {
        s32 ent3 = (s32) data_0213bf74[idx];
        lv       = (s64) ent3 * xt + 0x800;
    }
        t3 = (s32) ((u32) ((u64) lv >> 12));
        if (iVar12 >= t3) {
            goto L744;
        }
        v = P->unk_148;
        if (v == 17) {
            goto L4e0;
        }
        if (v != 18) {
            goto L678;
        }
        goto L5ac;

    L4e0:
        /* bVar5 gate, value 0x11 (third copy) */
        {
            s32 bD;
            Unk4 *XD;
            s32 xD;
            s64 lD;
            bD = 0;
            if (P->unk_162 != P->unk_152) {
                goto B5f_4;
            }
            XD = (Unk4 *) (P->unk_74);
            if ((u8 *) XD == 0) {
                goto B5f_4;
            }
            if (P->unk_be <= 0) {
                goto B234_4;
            }
            if (P->unk_14e < XD->unk_18 - 1) {
                goto B5f_4;
            }
            bD = 1;
            goto B248_4;
        B234_4:
            if (P->unk_14e > 1) {
                goto B5f_4;
            }
            bD = 1;
            goto B248_4;
        B5f_4:
            bD = 0;
        B248_4:
            if (bD == 0) {
                goto F1_4;
            }
            P->unk_152 = 0x11;
        F1_4:
            xD         = *(s32 *) (P->unk_9e8 + 0xc);
            lD         = (s64) xD * 86 + 0x800;
            P->unk_240 = (u32) ((u64) lD >> 12);
            P->unk_244 = 0x111;
            P->unk_24c = 0xb36;
            P->unk_250 = P->unk_240;
            P->unk_254 = P->unk_244;
            P->unk_258 = P->unk_24c;
        }
        goto L778;

    L5ac:
        /* bVar5 gate, value 0x12 (second copy) */
        {
            s32 bE;
            Unk5 *XE;
            s32 xE;
            s64 lE;
            bE = 0;
            if (P->unk_162 != P->unk_152) {
                goto B5f_5;
            }
            XE = (Unk5 *) (P->unk_74);
            if ((u8 *) XE == 0) {
                goto B5f_5;
            }
            if (P->unk_be <= 0) {
                goto B234_5;
            }
            if (P->unk_14e < XE->unk_18 - 1) {
                goto B5f_5;
            }
            bE = 1;
            goto B248_5;
        B234_5:
            if (P->unk_14e > 1) {
                goto B5f_5;
            }
            bE = 1;
            goto B248_5;
        B5f_5:
            bE = 0;
        B248_5:
            if (bE == 0) {
                goto F1_5;
            }
            P->unk_152 = 0x12;
        F1_5:
            xE         = *(s32 *) (P->unk_9e8 + 0xc);
            lE         = (s64) xE * 109 + 0x800;
            P->unk_240 = (u32) ((u64) lE >> 12);
            P->unk_244 = 448;
            P->unk_24c = 3280;
            P->unk_250 = P->unk_240;
            P->unk_254 = P->unk_244;
            P->unk_258 = P->unk_24c;
        }
        goto L778;

    L678:
        /* bVar5 gate, value 0x13 */
        {
            s32 bF;
            Unk6 *XF;
            s32 xF;
            s64 lF;
            bF = 0;
            if (P->unk_162 != P->unk_152) {
                goto B5f_6;
            }
            XF = (Unk6 *) (P->unk_74);
            if ((u8 *) XF == 0) {
                goto B5f_6;
            }
            if (P->unk_be <= 0) {
                goto B234_6;
            }
            if (P->unk_14e < XF->unk_18 - 1) {
                goto B5f_6;
            }
            bF = 1;
            goto B248_6;
        B234_6:
            if (P->unk_14e > 1) {
                goto B5f_6;
            }
            bF = 1;
            goto B248_6;
        B5f_6:
            bF = 0;
        B248_6:
            if (bF == 0) {
                goto F1_6;
            }
            P->unk_152 = 0x13;
        F1_6:
            xF         = *(s32 *) (P->unk_9e8 + 0xc);
            lF         = (s64) xF * 186 + 0x800;
            P->unk_240 = (u32) ((u64) lF >> 12);
            P->unk_244 = 384;
            P->unk_24c = 3280;
            P->unk_250 = P->unk_240;
            P->unk_254 = P->unk_244;
            P->unk_258 = P->unk_24c;
        }
        goto L778;
    }

L744:
    v = P->unk_148;
    if (v < 17) {
        goto L778;
    }
    if (v > 22) {
        goto L778;
    }
    P->unk_152 = v;
    ((void (*)(u8 *)) data_0213bef4[P->unk_148 - 17])((u8 *) P);

L778: {
    s32 x7 = *(s32 *) (P->unk_9e8 + 0xc);
    if (iVar12 >= x7) {
        goto L7e0;
    }
}
    P->unk_a0 = 0;
    P->unk_a1 = 5;
    if (r4 == 0) {
        goto L910;
    }
    P->unk_152                  = 0;
    P->unk_240                  = 0;
    P->unk_244                  = 0x111;
    P->unk_24c                  = 0x99c;
    *(u32 *) (0x250 + (u8 *) P) = P->unk_240;
    P->unk_254                  = P->unk_244;
    P->unk_258                  = P->unk_24c;
    goto L910;

L7e0:
    if ((p2 & 0x80) == 0) {
        goto L910;
    }
    if (r4 == 0) {
        goto L910;
    }
    r12 = func_0203299c((u8 *) P);
    if (r12 < 0) {
        goto L808;
    }
    if (r12 < 3) {
        goto L810;
    }
L808:
    r4 = 0;
    goto L820;
L810: {
    u8 *Yq = (u8 *) data_0214fc88;
    rp     = *(u8 **) (Yq + r12 * 4 + 0x54);
    r4     = (s32) rp;
}
L820:
    if (r4 == 0) {
        goto L910;
    }
    {
        s32 d1;
        s32 d2;
        s32 fa;
        s32 fb;
        s32 sum;
        s32 kk;
        u32 nv;
        u16 v3;
        u8 *Y;
        s64 lf;
        *(T3 *) &local_38[3] = *(T3 *) (((u8 *) r4) + 0x2a0);
        d1                   = (s32) local_38[3] - P->unk_2a0;
        d2                   = (s32) local_38[5] - P->unk_2a8;
        lf                   = (s64) d1 * P->unk_1a4 + 0x800;
        fa                   = (s32) ((u32) ((u64) lf >> 12));
        lf                   = (s64) d2 * P->unk_1ac + 0x800;
        fb                   = (s32) ((u32) ((u64) lf >> 12));
        sum                  = fa + fb;
        if (sum < 0) {
            goto L910;
        }
        Y          = (u8 *) data_0214fc88;
        nv         = *(u32 *) Y * 0x10dcd + 1;
        *(u32 *) Y = nv;
        v3         = (nv << 16) >> 30;
        if (v3 == 0) {
            goto L8d4;
        }
        func_020394cc((u8 *) P, &local_38[3], r12);
        goto L910;
    L8d4:
        kk = ((Unk7 *) data_0214fc88)->unk_04;
        if (kk == 0) {
            goto L8f0;
        }
        if (kk != 2) {
            goto L910;
        }
        goto L900;
    L8f0:
        func_020557d0((u8 *) P, r4, 0);
        goto L910;
    L900:
        func_020557d0((u8 *) P, r4, 10);
    }
L910:
    if ((p2 & 0x100) == 0) {
        goto L924;
    }
    func_02037e1c((u8 *) P, local_38[0]);
L924:
    return iVar12;
}
