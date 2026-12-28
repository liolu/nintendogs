/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020bd6e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
    u8 unk_22[0x68];
    s16 unk_8a;
    s16 unk_8c;
    s16 unk_8e;
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x2];
    s16 unk_98;
    s16 unk_9a;
    s16 unk_9c;
    s16 unk_9e;
    u8 unk_a0[0xec];
    u8 *unk_18c;
    u8 unk_190[0x50];
    u8 *unk_1e0;
    u8 unk_1e4[0xc];
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u32 unk_1fc;
    u8 unk_200[0x8];
    u32 unk_208;
    u32 unk_20c;
    u8 unk_210[0x4];
    u32 unk_214;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02099b2c(u8 *p);

void func_02104958(u8 *param_1) {
    void (*cb)(u8 *);
    u8 *iVar1;

    if (param_1 == 0) {
        return;
    }
    cb = *(void (**)(u8 *))(param_1 + 0x1f0);
    if (cb != 0) {
        cb(param_1);
    }
    ((Obj *) param_1)->unk_94 = -1;
    ((Obj *) param_1)->unk_20 = ((Obj *) param_1)->unk_20 | 1;
    SwapByte(((Obj *) param_1)->unk_01 | 1, param_1 + 1);
    iVar1 = ((Obj *) param_1)->unk_18c;
    if (iVar1 != 0) {
        ((Unk1 *) iVar1)->unk_20 = ((Unk1 *) iVar1)->unk_20 | 1;
        SwapByte(*(u8 *) (((Obj *) param_1)->unk_18c + 1) | 1, ((Obj *) param_1)->unk_18c + 1);
    }
    ((Obj *) param_1)->unk_90  = 0;
    ((Obj *) param_1)->unk_8a  = 0;
    ((Obj *) param_1)->unk_98  = -1;
    ((Obj *) param_1)->unk_8c  = -1;
    ((Obj *) param_1)->unk_9a  = -1;
    ((Obj *) param_1)->unk_8e  = -1;
    ((Obj *) param_1)->unk_9c  = -1;
    ((Obj *) param_1)->unk_9e  = 0;
    ((Obj *) param_1)->unk_1f4 = 0;
    ((Obj *) param_1)->unk_1f8 = 0;
    ((Obj *) param_1)->unk_1fc = 0;
    ((Obj *) param_1)->unk_1f0 = 0;
    ((Obj *) param_1)->unk_208 = 0;
    ((Obj *) param_1)->unk_20c = 0;
    ((Obj *) param_1)->unk_214 = 0;
    func_02099b2c(param_1 + 400);
    iVar1 = ((Obj *) param_1)->unk_1e0;
    if (iVar1 != 0) {
        ((Unk1 *) iVar1)->unk_1c   = (((Unk1 *) iVar1)->unk_1c & ~1) | 1;
        ((Obj *) param_1)->unk_1e0 = 0;
    }
}
