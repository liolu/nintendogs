/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208f608 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;

u32 func_020038b8(u32 *a, u32 b);
void func_01ffe28c(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0208f608(u32 *param_1) {
    u8 *base;
    u32 z;

    base = (u8 *) func_020038b8(param_1, 28);
    SwapByte(255, (u8 *) base);
    z = 0;
    SwapByte(z, (u8 *) (base + 1));
    SwapByte(z, (u8 *) (base + 2));
    SwapByte(z, (u8 *) (base + 3));
    ((Obj *) base)->unk_04 = z;
    ((Obj *) base)->unk_08 = (u32) base;
    ((Obj *) base)->unk_0c = (u32) base;
    ((Obj *) base)->unk_10 = z;
    ((Obj *) base)->unk_14 = z;
    ((Obj *) base)->unk_18 = (u32) func_01ffe28c;
}
