/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02093528 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u16 data_02130488;
extern u16 data_02130484;
extern u16 data_02130474;
extern u16 data_0213047c;

typedef struct {
    u8 pad_0[0x4];
    u32 unk_04;
    u8 pad_8[0x6];
    s8 unk_0e;
    u8 pad_f[0x1];
} Unk1;

typedef struct {
    u8 pad_0[0x141c];
    u8 *unk_141c;
} Obj;

extern void func_0206cf80(u32 v, u8 *p, u32 n);
extern void func_0209422c(s16 *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *p = v;
}

u32 func_020932c8(u32 *p1, u8 *p2, s32 p3, u8 p4) {
    u32 r5;
    s16 i;
    s16 j;
    s16 *tbl;
    u8 *base;
    u8 *q2;
    u32 q4;
    u16 sel;
    u32 pa;
    u32 pb;
    s16 buf[2];
    vu16 z;

    q2  = p2;
    q4  = p4;
    r5  = 0;
    sel = 0xffff;
    switch (p3) {
        case 0:
            sel = data_02130474;
            break;
        case 1:
            sel = data_02130488;
            break;
        case 2:
            sel = data_02130484;
            break;
        case 3:
            sel = data_0213047c;
            break;
    }
    if (sel == 0xffff) {
        goto fin;
    }
    base = ((Obj *) data_02159718)->unk_141c + 0x568;
    tbl  = data_021304f4;
    i    = 0;
    do {
        if (tbl[0] == 3 && tbl[1] == (s16) sel && ((Unk1 *) base)->unk_0e == 0) {
            r5 = 1;
            if (p1 != 0) {
                pa                      = ((vu32 *) p1)[0];
                pb                      = ((u32 *) p1)[1];
                *(u32 *) base           = pa;
                ((Unk1 *) base)->unk_04 = pb;
            } else {
                z = 0;
                func_0206cf80(z, base, 8);
            }
            j = 0;
            do {
                if (q2 != 0) {
                    SwapByte(q2[j], (u8 *) (base + j + 8));
                } else {
                    SwapByte(0, (u8 *) (base + j + 8));
                }
                j++;
            } while (j < 6);
            SwapByte(q4, (u8 *) (base + 14));
            SwapByte((u8) i, (u8 *) (base + 15));
            {
                s16 t1 = tbl[1];
                buf[0] = 3;
                buf[1] = t1;
            }
            func_0209422c(buf, 1);
            goto fin;
        }
        i++;
        tbl += 2;
        base += 16;
    } while (i < 20);
fin:
    return r5;
}
