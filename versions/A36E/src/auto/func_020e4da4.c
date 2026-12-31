/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x48];
    s32 unk_48;
} Work;

typedef struct {
    u8 pad_0[0xb8];
    s32 unk_b8;
    u8 pad_bc[0xa84];
    s32 unk_b40;
    u8 pad_b44[0xf448];
    s32 unk_ff8c;
} Obj;

extern Obj *data_02154940;
extern Work *data_02154a94;

void func_020e4da4(s32 arg0) {
    data_02154940->unk_b40 = 2;
    if (data_02154940->unk_b8 == 2) {
        data_02154a94->unk_48 = 1;
    }
    data_02154940->unk_ff8c = arg0;
}
