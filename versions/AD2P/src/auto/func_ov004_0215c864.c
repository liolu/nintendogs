/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0215e7c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa2];
    s8 unk_a2;
} Obj;

extern u32 data_ov004_02170180;
extern u8 data_ov004_0216fbb4[];

void func_ov004_0215c864(u8 *param_1, s32 *param_2) {
    u8 *tbl = data_ov004_0216fbb4;
    u32 *gp = &data_ov004_02170180;
    u8 *A;
    u8 *B;
    Obj *C;
    u32 idx;
    s32 sv;
    s8 val;
    A               = *(u8 **) (*gp + 0x36c4);
    B               = A + 0x2000;
    C               = (Obj *) (A + 0x2200);
    idx             = B[0x305];
    sv              = C->unk_a2;
    val             = *(s8 *) (tbl + idx * 4 + sv);
    *(u8 *) param_1 = (u8) val;
    *param_2        = *(s8 *) (*(u8 **) (*gp + 0x36c4) + 0x2200 + 0xa3);
}
