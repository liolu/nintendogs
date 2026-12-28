/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c258 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2318];
    s8 unk_2318;
    s8 unk_2319;
} Unk1;

typedef struct {
    u8 unk_00[0x6c4];
    u8 *unk_6c4;
} Obj;

void func_ov004_0215a2f8(void) {
    s32 v;
    s32 w;
    Obj *P;
    Unk1 *Q;
    u32 idx                           = 0x319;
    P                                 = (Obj *) (data_ov004_0216e3c0 + 0x3000);
    Q                                 = (Unk1 *) (P->unk_6c4);
    v                                 = Q->unk_2318;
    Q->unk_2318                       = v - 1;
    P                                 = (Obj *) (data_ov004_0216e3c0 + 0x3000);
    Q                                 = (Unk1 *) (P->unk_6c4);
    w                                 = Q->unk_2319;
    *(s8 *) ((u8 *) Q + 0x2000 + idx) = w - 1;
}
