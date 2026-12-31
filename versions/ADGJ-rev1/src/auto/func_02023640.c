/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02023650 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xc7];
    u8 unk_c7;
    u8 pad_c8[0x24];
    s16 unk_ec;
    u8 pad_ee[0x4];
    u16 unk_f2;
    u8 pad_f4[0x30];
    u16 unk_124;
} Obj;

extern u32 data_021377bc[];

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02023640(u8 *param_1, u32 param_2, s32 param_3) {
    u32 uVar4;
    u32 a6;
    u32 t1;
    u32 t3;
    u8 *iv2;
    u8 *iv3;
    s16 sv;
    uVar4 = ((Obj *) param_1)->unk_f2;
    a6    = ((Obj *) param_1)->unk_c7;
    if (uVar4 < 79) {
        goto E1;
    }
    if (uVar4 >= 99) {
        goto E1;
    }
    t1  = data_021377bc[79];
    iv2 = (u8 *) (a6 * 10 + t1);
    goto D1;
E1:
    t1  = data_021377bc[uVar4];
    iv2 = (u8 *) (a6 * 10 + t1);
D1:
    if (param_2 < 79) {
        goto E2;
    }
    if (param_2 >= 99) {
        goto E2;
    }
    t3  = data_021377bc[79];
    iv3 = (u8 *) (param_3 * 10 + t3);
    goto D2;
E2:
    t3  = data_021377bc[param_2];
    iv3 = (u8 *) (param_3 * 10 + t3);
D2:
    sv = ((Obj *) param_1)->unk_ec;
    if (sv >= 61 && sv <= 75) {
        return;
    }
    if (sv >= 308 && sv <= 316) {
        return;
    }
    if (iv2[4] == iv3[4] && iv2[5] == iv3[5] && iv2[3] > iv3[3]) {
        return;
    }
    SwapByte(1, (u8 *) (param_1 + 0xc6));
    ((Obj *) param_1)->unk_f2 = (u16) param_2;
    SwapByte((u32) param_3, (u8 *) (param_1 + 0xc7));
    ((Obj *) param_1)->unk_124 = 180;
}
