/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dc678 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0xa];
    u32 unk_2c;
    u32 unk_30;
    u8 unk_34[0x7a];
    u16 unk_ae;
} Obj;
extern void func_0200719c(u32 *a, u32 *b);
extern u64 func_02081268(void);
extern void func_0208127c(u8 *a);
extern void func_020812f8(u8 *a);
extern u8 data_02158e98[];

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
    u32 unk_0c;
    u32 w4;
    u32 w5;
    u32 w6;
    u8 ab[80];
} Loc;

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02093cb0(u32 param_1) {
    u8 *iVar1;
    u8 *r4;
    u8 *q58, *q59, *q60, *q61, *q62, *q63;
    Loc L;
    u64 uVar2;

    iVar1 = *(u8 **) (*(u8 **) data_02158e98 + 0x141c);
    r4    = iVar1 + 0x60;
    if (((Obj *) r4)->unk_20 != param_1) {
        ((Obj *) r4)->unk_20 = (s16) param_1;
        func_0200719c(&L.w0, &L.w4);
        uVar2 = func_02081268();
        func_0208127c(L.ab);
        ((Obj *) r4)->unk_2c = (u32) (uVar2 & 0xffffffffULL);
        ((Obj *) r4)->unk_30 = (u32) ((uVar2 >> 32) & 0xffffffffULL);
        func_020812f8(r4 + 0x34);
        q58 = r4 + 0x3a;
        SwapB(L.w6, q58);
        q60 = r4 + 0x3c;
        q59 = r4 + 0x3b;
        SwapB(L.w5, q59);
        q61 = r4 + 0x3d;
        q62 = r4 + 0x3e;
        SwapB(L.w4, q60);
        q63 = r4 + 0x3f;
        r4  = iVar1 + 0x600;
        SwapB(L.w2, q61);
        SwapB(L.w1, q62);
        SwapB(L.w0, q63);
        ((Obj *) r4)->unk_ae = ((Obj *) r4)->unk_ae | 1;
    }
}
