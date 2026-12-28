/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0203fd5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x13];
    s8 unk_13;
} Unk1;

typedef struct {
    u8 unk_00[0x13];
    s8 unk_13;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

s32 func_0203fa3c(void) {
    u8 *p;

    p = ((u8 *) data_02151e84);
    if (((Obj *) p)->unk_13 == 3) {
        SwapByte(1, (u8 *) (p + 19));
    }
    return ((Unk1 *) ((u8 *) data_02151e84))->unk_13;
}
