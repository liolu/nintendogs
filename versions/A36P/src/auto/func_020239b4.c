/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_020239b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

/* One dog's record in the 20-entry table at sub + 0x90 (60 bytes). */
typedef struct {
    u16 a;
    u16 cnt;
    u8 pad_4[0x4];
    u8 b8[8];
    u8 pad_10[0x18];
    u8 pts[20];
} Elem;

typedef struct {
    u8 pad_0[0x13];
    u8 unk_13;
    u8 pad_14[0x7c];
    Elem el[20];
} Sub;

extern u8 *data_0213a8d4[];
extern u8 data_021369a8[][5];
extern u8 *data_0214f130;
extern u8 *data_0214f464;
extern u8 *func_020a2848(void);
extern void func_0206c880(u8 *dst, u8 *src, u32 n);
extern void func_0202322c(u8 *p);

static inline Elem *GetElem(u8 *p, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return &(*(Sub **) (p + 0x9e8))->el[i];
}

static inline u8 *GetInfo(u16 a) {
    if (a >= 79 && a < 99) {
        return data_0213a8d4[79];
    }
    return data_0213a8d4[a];
}

static inline s32 Need(u8 *p, u16 a) {
    u8 *f = GetInfo(a);
    s32 k;
    s32 n;
    k = f[2];
    n = (*(Sub **) (p + 0x9e8))->unk_13;
    k--;
    n--;
    return data_021369a8[k][n];
}

static inline s32 State(u8 *p, Elem *e) {
    if (e == 0) {
        return 0;
    }
    if (e->a == 0) {
        return 0;
    }
    if (e->cnt == 0) {
        return 0;
    }
    if (e->cnt < Need(p, e->a)) {
        return 1;
    }
    return 2;
}

void func_020239b4(u8 *p, s32 param_2) {
    u8 bVar11;
    s16 sVar4;
    u16 uVar2;
    Elem *pe;
    u32 st;

    uVar2  = *(u16 *) (p + 0xf4);
    bVar11 = p[0xa7];
    sVar4  = *(s16 *) (p + 0xf6);
    if (sVar4 < 0 || sVar4 >= 20) {
        pe = 0;
    } else {
        pe = &(*(Sub **) ((p) + 0x9e8))->el[sVar4];
    }

    if (param_2 == 0) {
        s32 bA;
        u32 uA;
        u32 uC;
        u8 *pA;
        if (pe != 0 && (uA = pe->a) != 0 && (uC = pe->cnt) != 0) {
            if (uA >= 79 && uA < 99) {
                pA = data_0213a8d4[79];
            } else {
                pA = data_0213a8d4[uA];
            }
            if ((s32) uC < (s32) data_021369a8[pA[2] - 1][(*(Sub **) ((p) + 0x9e8))->unk_13 - 1] - 1) {
                bA = 1;
                goto J1;
            }
        }
        bA = 0;
    J1:
        if (bA == 0) {
            return;
        }
    }

    p[0xd2] = 1;
    {
        u32 uP;
        uP = pe->cnt;
        if (uP >= 10000) {
            return;
        }
        pe->cnt = uP + 1;
    }
    {
        u32 *ps   = (u32 *) data_0214f130;
        u32 *q1   = ps + 7;
        u32 *q2   = ps + 11;
        pe->b8[5] = (u8) ps[7];
        pe->b8[4] = (u8) q1[1];
        pe->b8[3] = (u8) q1[2];
        pe->b8[2] = (u8) ps[11];
        pe->b8[1] = (u8) q2[1];
        pe->b8[0] = (u8) q2[2];
        pe->b8[6] = 0;
        pe->b8[7] = 0;
    }

    if (uVar2 >= 79 && uVar2 < 99) {
        s8 cVar3;
        u8 *puVar8;
        u8 *puVar13;
        (p + sVar4)[0xd3] = 1;
        cVar3             = (s8) p[0x88];
        puVar8            = func_020a2848();
        if (*(s8 *) (data_0214f464 + cVar3 + 0x19) != 0) {
            puVar13 = data_0214f464 + 0x64c8 + cVar3 * 0x500 + sVar4 * 64;
        } else {
            puVar13 = 0;
        }
        func_0206c880(puVar8, puVar13, 0x40);
    }

    {
        Elem *pp;
        if (sVar4 < 0 || sVar4 >= 20) {
            pp = 0;
        } else {
            pp = &(*(Sub **) ((p) + 0x9e8))->el[sVar4];
        }
        if (pp != 0) {
            u8 *q     = pp->pts;
            q[bVar11] = q[bVar11] + 1;
        }
    }

    st = State(p, pe);

    if (st == 2) {
        s16 i;
        s16 cnt = 0;
        for (i = 0; i < 20; i++) {
            if (State(p, GetElem(p, i)) == 2) {
                cnt++;
            }
        }

        if (cnt <= 15) {
            u32 uMaxI;
            u32 uIdx;
            u8 bMax;
            u8 bV;
            uMaxI = 0;
            bMax  = 0;
            uIdx  = 0;
            do {
                bV = pe->pts[uIdx];
                if (bMax < bV) {
                    uMaxI = uIdx;
                    bMax  = bV;
                }
                uIdx = (uIdx + 1) & 0xff;
            } while (uIdx < 20);
            pe->pts[0] = (u8) uMaxI;

            if (uVar2 >= 28 && uVar2 <= 34) {
                p[0xd2]                                                                                        = 1;
                *(u16 *) ((u8 *) (*(Sub **) ((p) + 0x9e8)) + (((s32) ((uVar2 - 28) * 0x10000)) >> 15) + 0x7e8) = uVar2;
            }
            func_0202322c(p);
            p[0xa8]              = 0;
            *(u16 *) (p + 0x112) = 0;
            *(u16 *) (p + 0xf0)  = 8;
            p[0xa5]              = 0;
            data_0214f464[0xf]   = 5;
            return;
        } else {
            pe->cnt            = pe->cnt - 1;
            data_0214f464[0xf] = 6;
            return;
        }
    } else {
        if (param_2 == 0) {
            return;
        }
        p[0xa8]              = 0;
        *(u16 *) (p + 0x112) = 0;
        *(u16 *) (p + 0xf0)  = 5;
        p[0xa5]              = 0;
        data_0214f464[0xf]   = 3;
        return;
    }
}
