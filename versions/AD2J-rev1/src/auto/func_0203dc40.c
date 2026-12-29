/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203df5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_18;
    u8 unk_1a[0x4];
    u16 unk_1e;
} Unk1;

typedef struct {
    u8 unk_00[0xf8];
    s16 unk_f8;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_0203dc40(u8 *obj, s16 idx) {
    u8 *q;
    if (idx < 0) {
        return;
    }
    if (idx >= 20) {
        return;
    }
    SwapByte(1, obj + 0xc5);
    ((Obj *) obj)->unk_f8 = idx;
    q                     = obj + 256;
    ((Unk1 *) q)->unk_18  = 180;
    ((Unk1 *) q)->unk_1e  = 0;
}
