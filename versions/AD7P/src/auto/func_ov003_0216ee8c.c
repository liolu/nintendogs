/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ef6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0xec];
    u32 unk_240;
    u32 unk_244;
    u8 unk_248[0x4];
    u32 unk_24c;
} Obj;

extern s32 func_02028194(u8 *p);
extern u8 func_02025c20(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_ov003_0216ee8c(u8 *p) {
    s32 x;

    ((Obj *) p)->unk_152 = 0x8e;
    SwapByte(1, p + 0x98);
    x                    = func_02028194(p);
    ((Obj *) p)->unk_240 = ((u32) ((((s64) x * (-76)) + 0x800) >> 12));
    ((Obj *) p)->unk_244 = 0x111;
    ((Obj *) p)->unk_24c = 0xb36;
    return func_02025c20(p);
}
