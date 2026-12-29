/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059580 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x334];
    u32 unk_464;
} Obj;

extern void func_0202fd98(u8 *p);
extern void func_0202efc0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02062840(u8 *p) {
    s32 iVar1;
    u16 t;
    ((Obj *) p)->unk_152 = 0xef;
    SwapByte(1, (u8 *) (p + 0xb0));
    func_0202fd98(p);
    func_0202efc0(p);
    iVar1                = *data_0214a674 * 0x10dcd + 1;
    t                    = (u16) (((u32) iVar1 << 16) >> 31);
    *data_0214a674       = iVar1;
    ((Obj *) p)->unk_464 = t;
}
