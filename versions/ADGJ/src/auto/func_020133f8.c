/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020133f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x86c];
    u32 unk_854;
    u32 unk_858;
    u32 unk_85c;
    u8 unk_860[0x48];
    u32 unk_8a8;
    u32 unk_8ac;
    u32 unk_8b0;
} Unk1;

typedef struct {
    u8 unk_00[0x842];
    s8 unk_82a;
    u8 unk_82b[0x6];
    s8 unk_831;
    u8 unk_832[0x6];
    s8 unk_838;
    u8 unk_839[0x6];
    s8 unk_83f;
} Obj;

void func_020133f8(u8 *param_1) {
    s16 i    = 0x0;
    Unk1 *q  = (Unk1 *) (param_1);
    u32 zero = 0x0;
    s16 neg  = -1;
    do {
        Obj *b;
        s16 *hp;
        *(u32 *) (param_1 + i * 4 + 0x914) = zero;
        hp                                 = (s16 *) (param_1 + i * 2);
        hp += 1024;
        hp[26]     = neg;
        b          = (Obj *) (param_1 + i);
        b->unk_838 = -1;
        b->unk_831 = -1;
        b->unk_82a = -1;
        b->unk_83f = 1;
        hp[47]     = 0x0;
        i          = (s16) (i + 1);
        q->unk_854 = zero;
        q->unk_858 = zero;
        q->unk_85c = zero;
        q->unk_8a8 = zero;
        q->unk_8ac = zero;
        q->unk_8b0 = zero;
        q          = (Unk1 *) ((u8 *) q + 12);
    } while (i < 7);
}
