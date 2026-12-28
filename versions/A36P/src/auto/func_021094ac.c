/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021094ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x168];
    u32 unk_168;
    u8 unk_16c[0xbb0];
    u32 unk_d1c;
} Unk3;

typedef struct {
    u8 unk_00[0x164];
    u8 unk_164;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c;
    u8 unk_0d[0x3];
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x240];
    s32 unk_240;
} Obj;

void func_02107f8c(u32 v);
void func_021041d8(void);
u32 func_02108498(void);
void func_02108380(u32 v);

void func_021094ac(void) {
    u8 **G;
    u8 *P;
    Obj *S;
    Unk1 *L;
    Unk2 *Q;
    Unk3 *R;
    u32 v;
    u32 w;

    G = (u8 **) &data_0215be48;
    P = *G;
    S = (Obj *) (P + 196);
    v = S->unk_240;
    L = (Unk1 *) ((u8 *) S + 596);
    if (v == 0) {
        return;
    }
    v          = L->unk_0c;
    Q          = (Unk2 *) (P + 0x11000);
    w          = L->unk_10;
    Q->unk_164 = (u8) v;
    R          = (Unk3 *) (*(u8 **) &data_0215be48 + 0x11000);
    R->unk_168 = w;
    switch (L->unk_08) {
        case 0:
            func_02107f8c(27);
            R          = (Unk3 *) (*(u8 **) &data_0215be48 + 0x1000);
            R->unk_d1c = 10;
            return;
        case 1:
            func_02107f8c(31);
            R          = (Unk3 *) (*(u8 **) &data_0215be48 + 0x1000);
            R->unk_d1c = 15;
            func_021041d8();
            return;
        case 2:
            func_02107f8c(37);
            R          = (Unk3 *) (*(u8 **) &data_0215be48 + 0x1000);
            R->unk_d1c = 20;
            if (func_02108498() < 4) {
                func_02108380(2);
                return;
            }
            func_02108380(3);
            return;
    }
}
