/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203e9d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 unk_20[0xc];
    u32 unk_2c;
} Unk5;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u16 unk_08;
    u16 unk_0a;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x2];
    u16 unk_0e;
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
} Unk3;

typedef struct {
    u8 unk_00[0x640];
    u32 unk_640;
} Unk2;

typedef struct {
    u8 unk_00[0x9e8];
    u8 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x49];
    u8 unk_d2;
    u8 unk_d3[0x915];
    u8 *unk_9e8;
} Obj;

extern u8 *data_0215a04c;
extern u8 *data_0214da84;
extern u8 *data_0214d750;


void func_0203e6b8(Obj *p0)
{
    s32 i;
    u32 z3;
    u32 t0;
    Unk4 *q;
    u32 z1;
    u32 z2;
    u16 st;

    st = *(u16 *)data_0215a04c;
    if (st == 10) {
        return;
    }
    if (st == 12) {
        return;
    }
    i = 0;
    z1 = i;
    z2 = i;
    z3 = i;
top:
    {
        s32 c;
        Unk1 *val;
        Unk3 *node;
        Unk2 *other;
        Unk5 *piv;
        u32 *qa;
        u32 *qb;

        if (i < 0) {
            goto zv;
        }
        if (i < 3) {
            goto ld;
        }
zv:
        val = (Unk1 *) z1;
        goto chk;
ld:
        val = (Unk1 *) (*(u32 *)(data_0214da84 + (u32)i * 4 + 0x54));
chk:
        if (i == p0->unk_88) {
            goto next;
        }
        if ((u32) val == 0) {
            goto next;
        }
        node = (Unk3 *) (p0->unk_9e8 + 0x650);
        c = z2;
srch:
        if ((u8 *) node == 0) {
            goto cnext;
        }
        other = (Unk2 *) (val->unk_9e8);
        t0 = other->unk_640;
        q = (Unk4 *) ((u8 *) other + 1600);
        if (*(u32 *)(u8 *) node != t0) {
            goto cnext;
        }
        if (node->unk_04 != q->unk_04) {
            goto cnext;
        }
        if (node->unk_08 != q->unk_08) {
            goto cnext;
        }
        if (node->unk_0a != q->unk_0a) {
            goto cnext;
        }
        piv = (Unk5 *) data_0214d750;
        node->unk_15 = (u8)(piv->unk_1c);
        qa = (u32 *)((u8 *) piv + 0x1c);
        node->unk_14 = (u8)(qa[1]);
        node->unk_13 = (u8)(qa[2]);
        node->unk_12 = (u8)(piv->unk_2c);
        qb = (u32 *)((u8 *) piv + 0x2c);
        node->unk_11 = (u8)(qb[1]);
        node->unk_10 = (u8)(qb[2]);
        node->unk_16 = (u8) z3;
        node->unk_17 = (u8) z3;
        node->unk_0e = *(u16 *)((u8 *) p0 + 0x132 + (u32)i * 2);
        p0->unk_d2 = (u8) 1;
        goto next;
cnext:
        c = (s16)(c + 1);
        node = (Unk3 *) ((u8 *) node + 24);
        if (c < 16) {
            goto srch;
        }
next:
        ;
    }
    i = (s16)(i + 1);
    if (i < 3) {
        goto top;
    }
}
