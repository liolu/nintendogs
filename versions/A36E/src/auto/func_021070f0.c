/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020bfe80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u8 unk_3c[0x150];
    u8 *unk_18c;
} Obj;

extern u32 *func_020665dc(u32 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_021070f0(u8 *param_1) {
    u32 *puVar2;
    u8 *iv;
    if ((u32) param_1 == 0) {
        puVar2 = (u32 *) param_1;
    } else {
        ((Obj *) param_1)->unk_30 = 0;
        ((Obj *) param_1)->unk_34 = 0;
        ((Obj *) param_1)->unk_38 = 0;
        puVar2                    = func_020665dc((u32 *) (param_1 + 0x3c));
    }
    iv = ((Obj *) param_1)->unk_18c;
    if (iv == NULL) {
        return;
    }
    ((Unk1 *) iv)->unk_20 = ((Unk1 *) iv)->unk_20 | 1;
    iv                    = ((Obj *) param_1)->unk_18c;
    (u32 *) (u32) SwapByte((u32) (iv[1] | 1), (u8 *) (iv + 1));
    return;
}
