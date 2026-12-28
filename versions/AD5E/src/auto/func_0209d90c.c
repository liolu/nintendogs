/* compiler: 1.2/base */
/* func_0211eb60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0x930];
    s32 unk_930;
} Unk1;

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b0];
    s32 unk_4868;
    u8 unk_486c[0xc8f4];
    u16 unk_11160;
} Obj;

extern u32 data_02159f08;
extern u32 data_02159e84;
extern s32 func_02003a50(void);
extern void func_020d62d8(s32 a);
extern s32 func_020d626c(void);

void func_0209d90c(Unk1 *param_1) {
    Obj *A;
    Unk2 *q;

    A = (Obj *) (*(u8 **) &data_02159f08);
    q = (Unk2 *) ((u8 *) param_1 + 7360);
    if (A->unk_11160 != 0) {
        return;
    }
    if (*(s32 *) (*(u8 **) &data_02159e84 + 0xa4) == 0) {
        return;
    }
    if (A->unk_b4 == 25) {
        goto c25;
    }
    if (A->unk_b4 != 27) {
        goto other;
    }
    if (param_1->unk_930 == 0) {
        goto z27;
    }
    if (func_020d626c() == 0) {
        return;
    }
    *(s32 *) (*(u8 **) &data_02159f08 + 0x4868) = 1;
    return;
z27:
    if (func_02003a50() == 0) {
        return;
    }
    func_020d62d8(q->unk_0a);
    param_1->unk_930 = 1;
    return;
c25:
    if (func_02003a50() == 0) {
        return;
    }
    if (1) {
        *(s32 *) (*(u8 **) &data_02159f08 + 0x4868) = 1;
    }
    return;
other:
    A->unk_4868 = 1;
}
