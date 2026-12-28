/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d538 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x66];
    s8 unk_88;
    u8 unk_89[0x2c];
    u8 unk_b5;
    u8 unk_b6[0x9c];
    u16 unk_152;
} Obj;

extern void func_02026c24(u8 *);
extern void func_020256fc(u8 *);
extern void func_020ec4e4(s32);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201d538(u8 *param_1) {
    u8 *pbVar2;
    ((Obj *) param_1)->unk_152 = 0;
    func_02026c24(param_1);
    func_020256fc(param_1);
    ((Obj *) param_1)->unk_20 = ((Obj *) param_1)->unk_20 | 1;
    func_020ec4e4((s32) ((Obj *) param_1)->unk_88);
    pbVar2 = param_1 + 0xb5;
    SwapByte(((Obj *) param_1)->unk_b5 | 3, pbVar2);
    SwapByte(((Obj *) param_1)->unk_b5 & ~4u, pbVar2);
}
