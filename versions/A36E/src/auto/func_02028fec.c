/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020292c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x2];
    u8 unk_a8;
    u8 unk_a9[0x41];
    s16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
} Obj;

void func_02028fec(Obj *param_1, u16 param_2, u8 param_3) {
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
    i = param_1->unk_ea;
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
    i = param_1->unk_ea;
    if (i < 0x478) {
        goto L8c;
    }
    if (i <= 0x47e) {
        b = 0;
        goto Lc0;
    }
L8c:
    if (i < 0x4c7) {
        goto La8;
    }
    if (i <= 0x4ca) {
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
    param_1->unk_a8  = 1;
    param_1->unk_112 = 0;
    param_1->unk_f0  = param_2;
    param_1->unk_a5  = param_3;
}
