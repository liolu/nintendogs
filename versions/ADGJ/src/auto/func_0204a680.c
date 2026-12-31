/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204a9a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x18];
    s16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u8 pad_1e[0x4];
    u16 unk_22;
    u16 unk_24;
} Sub;

typedef struct {
    u8 pad_0[0x8b];
    u8 lock;
    u8 pad_8c[0x46];
    u8 unk_d2;
    u8 pad_d3[0x3d9];
    s32 counter;
    u8 pad_4b0[0x534];
    Sub *sub;
    u8 pad_9e8[0x24];
    Sub *unk_a0c;
} Obj;

extern s32 func_0204a72c(Obj *p);

void func_0204a680(Obj *param_1) {
    s32 iVar1;
    param_1->counter = 0;
    iVar1            = func_0204a72c(param_1);
    switch (iVar1) {
        case 1:
            param_1->counter = param_1->counter + 2;
            break;
        case 0:
            param_1->counter = param_1->counter + 3;
            break;
        case 2:
            param_1->counter = param_1->counter + 1;
            break;
    }
    param_1->lock        = 1;
    param_1->sub->unk_18 = 10000;
    param_1->lock        = 1;
    param_1->sub->unk_1c = 0;
    param_1->lock        = 1;
    param_1->sub->unk_24 = 0;
    param_1->lock        = 1;
    param_1->sub->unk_1a = 0;
    param_1->lock        = 1;
    param_1->sub->unk_22 = 0;
}
