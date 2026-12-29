/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e580 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

extern void func_020265e0(u8 *p);
extern void func_02025b58(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201e59c(u8 *param_1) {
    s32 iVar4;
    s32 iVar5;
    u32 *pg;

    ((Obj *) param_1)->unk_152 = 0x10;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(2, (u8 *) (param_1 + 0xb0));
    func_020265e0(param_1);
    func_02025b58(param_1);
    pg                         = ((u32 *) data_0214b484);
    iVar4                      = *pg * 0x10dcd + 1;
    *pg                        = iVar4;
    ((Obj *) param_1)->unk_26c = (s32) (((s64) (s16) (u16) (iVar4 & 0xfff) * 81920 + 0x800) >> 12) - 0xa000;
    pg                         = ((u32 *) data_0214b484);
    iVar5                      = *pg * 0x10dcd + 1;
    *pg                        = iVar5;
    ((Obj *) param_1)->unk_274 = (s32) (((s64) (s16) (u16) (iVar5 & 0xfff) * 81920 + 0x800) >> 12) - 0xa000;
}
