/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059740 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x334];
    u32 unk_464;
} Obj;

extern void func_02026420(void *p);
extern void func_02025648(void *p);
extern void func_02023610(void *p, u32 a, u32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02059088(u8 *p) {
    u32 *pp;
    u32 iv;
    ((Obj *) p)->unk_152 = 235;
    SwapByte(1, (u8 *) (p + 0xb0));
    func_02026420(p);
    func_02025648(p);
    pp                   = *(u32 **) &data_0214b484;
    iv                   = *pp * 0x10dcd + 1;
    *pp                  = iv;
    ((Obj *) p)->unk_464 = (u16) ((iv << 16) >> 31);
    func_02023610(p, 59, 1);
}
