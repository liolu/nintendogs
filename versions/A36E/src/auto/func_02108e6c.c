/* compiler: 1.2/base */
/* func_020c1bfc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_027c0bbc[];

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x1e];
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
    u8 unk_c8[0x14c];
    u32 *unk_214;
} Obj;
extern u8 data_021538d8[];
extern void func_0204486c(s32 a);
extern void func_02104ad8(u8 *p);
extern void func_02105644(u8 *p, u32 *q);
extern void func_0208cefc(u8 *p, s32 a);
extern void func_0208cf38(u8 *p, s32 a);
extern void func_0208cee8(u8 *p, s32 a);
extern u32 func_01ffdb08(s32 a);
extern void func_02028fec(u32 a, s32 b, s32 c);

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Tri;

void func_02108e6c(Obj *param_1) {
    Unk1 *A;
    u8 *B;
    Tri t;
    u32 *piVar5;
    Unk3 *q;
    Unk2 *q2;
    s32 *w;
    s32 v;
    s32 i;
    u32 uVar2;

    func_0204486c((s16) param_1->unk_9c);
    piVar5          = param_1->unk_214;
    A               = (Unk1 *) (*(u8 **) data_021538d8);
    B               = A->unk_1c;
    t               = *(Tri *) (B + 0x30);
    param_1->unk_bc = t.a / 2;
    param_1->unk_c0 = -410;
    param_1->unk_c4 = t.c / 2;
    func_02104ad8((u8 *) param_1);
    func_02105644((u8 *) param_1, (u32 *) ((u8 *) param_1 + 200));
    q2         = (Unk2 *) (*(u8 **) piVar5);
    q2->unk_20 = q2->unk_20 & ~1;
    q          = (Unk3 *) (*(u8 **) piVar5);
    v          = (s32) piVar5[3];
    w          = (s32 *) ((u8 *) q + 0x24);
    w[0]       = v;
    w[1]       = v;
    w[2]       = v;
    q          = (Unk3 *) (*(u8 **) piVar5);
    q->unk_28  = 0;
    if (*(u8 **) piVar5 != NULL) {
        func_0208cefc(*(u8 **) piVar5, (u16) (data_027c0bbc[0] | (data_027c0bbc[1] << 5) | (data_027c0bbc[2] << 10)));
    }
    func_0208cf38(*(u8 **) piVar5, 0x7fff);
    func_0208cee8(*(u8 **) piVar5, 3);
    i = 0;
    do {
        uVar2 = func_01ffdb08(i);
        if (uVar2 != 0) {
            func_02028fec(uVar2, 75, 1);
        }
        i = (s16) (i + 1);
    } while (i < 3);
}
