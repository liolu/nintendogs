/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020427ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    u32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s8 unk_09;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0204248c(s32 param_1) {
    u8 *p = ((u8 *) data_0214b484);
    s32 v;
    if (((Obj *) p)->unk_09 != -1) {
        return;
    }
    if (param_1 < 0 || param_1 >= 3) {
        v = 0;
    } else {
        v = *(s32 *) (p + param_1 * 4 + 0x50);
    }
    if (v == 0) {
        return;
    }
    SwapByte((u32) param_1, (u8 *) (p + 14));
    ((Unk1 *) ((u8 *) data_0214b484))->unk_40 = 1;
}
