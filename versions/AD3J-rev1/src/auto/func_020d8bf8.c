/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020eaeec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x182];
    u8 *unk_214;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_020d8bf8(u8 *o) {
    u8 *q;
    switch (((Obj *) o)->unk_90) {
        case 2:
            q                    = ((Obj *) o)->unk_214;
            ((Unk1 *) q)->unk_04 = 0xffffffff;
            SwapByte(0x14, q + 9);
            return;
        case 0:
        case 1:
        case 3:
        default:
            (u32) o;
            return;
    }
}
