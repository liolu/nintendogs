/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_021658e0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
    u32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_b0;
    u8 unk_b1[0xa1];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
} Obj;

typedef struct {
    u32 w[3];
} Tri;

extern void func_02025bb0(u8 *p);
extern u8 *func_020364a8(u8 *p);
extern u8 *func_0200c498(u32 a, s32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}
static inline u8 SwapRet(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov006_02165740(u8 *param_1) {
    u8 *iVar2;
    s32 v;

    ((Obj *) param_1)->unk_152 = 0x13e;
    SwapByte(1, param_1 + 171);
    func_02025bb0(param_1);
    iVar2 = func_020364a8(param_1);
    if (iVar2 != NULL) {
        iVar2 = func_0200c498(((Unk1 *) iVar2)->unk_30, (s16) ((Unk1 *) iVar2)->unk_2c);
        if (iVar2 != NULL) {
            *(Tri *) (param_1 + 0x26c) = *(Tri *) (iVar2 + 8);
            v                          = ((Obj *) param_1)->unk_26c;
            ((Obj *) param_1)->unk_26c = (v - ((Obj *) param_1)->unk_2a0) * 10 + v;
            v                          = ((Obj *) param_1)->unk_274;
            ((Obj *) param_1)->unk_274 = (v - ((Obj *) param_1)->unk_2a8) * 10 + v;
        }
    }
    SwapRet(((Obj *) param_1)->unk_b0 & ~4, param_1 + 0xb0);
    return;
}
