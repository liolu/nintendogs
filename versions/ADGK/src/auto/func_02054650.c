/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02054970 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

extern void func_02021548(u8 *p);
extern void func_02020770(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02054650(u8 *p) {
    s32 iVar1;
    u16 t;
    ((Obj *) p)->unk_152 = 0xef;
    SwapByte(1, (u8 *) (p + 0x97));
    func_02021548(p);
    func_02020770(p);
    iVar1                = *data_02151e84 * 0x10dcd + 1;
    t                    = (u16) (((u32) iVar1 << 16) >> 31);
    *data_02151e84       = iVar1;
    ((Obj *) p)->unk_464 = t;
}
