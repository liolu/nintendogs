/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020be68c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02148934[];
extern u8 data_02148940[];
extern u8 data_0214894c[];

typedef struct {
    u8 pad_0[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Unk4;

typedef struct {
    u8 pad_0[0x3c];
    s32 unk_3c;
} Unk3;

typedef struct {
    u8 pad_0[0x10];
    u16 unk_10;
} Unk2;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
    s32 unk_0c;
    u16 unk_10;
    u8 pad_12[0x2];
    s32 unk_14;
    s32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u8 *unk_24;
} Unk1;

typedef struct {
    u8 pad_0[0x1b0];
    u32 unk_1b0;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T3;

u8 *func_020ff158(u32 a);
void func_020ff2a4(u32 a, u32 b);
void func_020ff2e0(u32 a, u32 b);
void func_020ff290(u32 a, u32 b);
void func_020fcf30(u32 a);

void func_02119030(u8 *param_1, s32 param_2, s32 param_3) {
    T3 t0;
    T3 t1;
    T3 t2;
    Obj *X;
    Unk2 *P;
    Unk4 *t;
    Unk3 *S;
    s32 *q;
    s32 v12;
    s32 kind;

    if (param_2 != 0) {
        goto L_328;
    }
    X                      = (Obj *) (param_1 + (s16) param_3 * 12);
    *(u32 *) data_02156a50 = X->unk_1b0;
    t0                     = *(T3 *) data_02148934;
    t1                     = *(T3 *) data_02148940;
    t2                     = *(T3 *) data_0214894c;
    P                      = (Unk2 *) (((Unk1 *) data_02156a50)->unk_24);
    if ((u8 *) P == 0) {
        goto L_23c;
    }
    kind = P->unk_10;
    switch (kind) {
        case 2:
        case 14:
        case 20:
        case 28:
        case 52:
        case 53:
        case 54:
        case 71:
        case 84:
        case 85:
        case 86:
        case 95:
        case 96:
        case 97:
        case 99:
        case 100:
        case 102:
        case 103:
        case 107:
        case 109:
        case 110:
        case 119:
        case 120:
        case 121:
        case 122:
        case 123:
        case 124:
        case 125:
        case 126:
        case 165:
        case 170:
        case 177:
        case 0xb2:
            goto L_1f4;
        default:
            goto L_23c;
    }
L_1f4:
    t0.a = 0xea8;
    t0.b = ~276;
    t0.c = 0x652;
    t1.a = 2;
    t1.b = 0xfc5;
    t1.c = 0x2af;
    t2.a = (s32) 0xfffff996;
    t2.b = ~628;
    t2.c = 0xe73;
L_23c:
    S                                        = (Unk3 *) (*(u8 **) data_02156a50);
    S->unk_3c                                = t0.a;
    q                                        = (s32 *) ((u8 *) S + 0x3c);
    q[1]                                     = t0.b;
    q[2]                                     = t0.c;
    q[3]                                     = t1.a;
    q[4]                                     = t1.b;
    q[5]                                     = t1.c;
    q[6]                                     = t2.a;
    q[7]                                     = t2.b;
    q[8]                                     = t2.c;
    t                                        = (Unk4 *) (func_020ff158(((Unk1 *) data_02156a50)->unk_20));
    v12                                      = ((Unk1 *) data_02156a50)->unk_0c;
    t->unk_30                                = 0;
    t->unk_34                                = 0;
    t->unk_38                                = v12;
    *(s32 *) (*(u8 **) data_02156a50 + 0x34) = ((Unk1 *) data_02156a50)->unk_08;
    func_020ff2a4((u32) * (u8 **) data_02156a50, 0x39ce);
    func_020ff2e0((u32) * (u8 **) data_02156a50, 0x7fff);
    func_020ff290((u32) * (u8 **) data_02156a50, 3);
    if (((Unk1 *) data_02156a50)->unk_10 == 0xffff) {
        ((Unk1 *) data_02156a50)->unk_18 = 0;
    } else {
        func_020fcf30(((Unk1 *) data_02156a50)->unk_1c);
    }
L_328:
    if (param_2 != 2) {
        return;
    }
    ((Unk1 *) data_02156a50)->unk_14 = 1;
    *(u32 *) data_02156a50           = 0;
}
