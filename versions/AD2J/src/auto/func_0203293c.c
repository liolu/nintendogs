/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02032bf8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xbe];
    u8 unk_be;
    u8 pad_bf[0x5];
    u8 unk_c4;
    u8 pad_c5[0x23];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
} Obj;

void func_0203293c(Obj *param_1, u16 param_2, u8 param_3) {
    s32 s;
    s32 i;
    s32 b;

    s = param_1->unk_f0;
    if (s < 4) {
        goto L20;
    }
    if (s <= 8) {
        b = 1;
        goto L60;
    }
L20:
    if (s == 87) {
        b = 1;
        goto L60;
    }
    i = param_1->unk_e8;
    if (i < 15) {
        goto L44;
    }
    if (i <= 75) {
        b = 1;
        goto L60;
    }
L44:
    if (i < 0x119) {
        goto L5c;
    }
    if (i <= 316) {
        b = 1;
        goto L60;
    }
L5c:
    b = 0;
L60:
    if (b != 0) {
        b = 0;
        goto Lc0;
    }
    i = param_1->unk_e8;
    if (i < 0x477) {
        goto L8c;
    }
    if (i <= 0x47d) {
        b = 0;
        goto Lc0;
    }
L8c:
    if (i < 0x4c6) {
        goto La8;
    }
    if (i <= 0x4c9) {
        b = 0;
        goto Lc0;
    }
La8:
    if (s == 83) {
        b = 0;
        goto Lc0;
    }
    if (s == 84) {
        b = 0;
    } else {
        b = 1;
    }
Lc0:
    if (b == 0) {
        return;
    }
    param_1->unk_be  = 1;
    param_1->unk_120 = 0;
    param_1->unk_f0  = param_2;
    param_1->unk_c4  = param_3;
}
