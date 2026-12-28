/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059580 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

extern void func_02026468(u8 *p);
extern void func_02025690(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0205914c(u8 *p) {
    s32 iVar1;
    u16 t;
    ((Obj *) p)->unk_152 = 0xef;
    SwapByte(1, (u8 *) (p + 0x97));
    func_02026468(p);
    func_02025690(p);
    iVar1                = *data_0214b904 * 0x10dcd + 1;
    t                    = (u16) (((u32) iVar1 << 16) >> 31);
    *data_0214b904       = iVar1;
    ((Obj *) p)->unk_464 = t;
}
