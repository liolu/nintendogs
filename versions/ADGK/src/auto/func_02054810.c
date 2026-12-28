/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02054b30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

extern void func_02021548(void *p);
extern void func_02020770(void *p);
extern void func_0201e724(void *p, u32 a, u32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02054810(u8 *p) {
    u32 *pp;
    u32 iv;
    ((Obj *) p)->unk_152 = 235;
    SwapByte(1, (u8 *) (p + 151));
    func_02021548(p);
    func_02020770(p);
    pp                   = *(u32 **) &data_02151e84;
    iv                   = *pp * 0x10dcd + 1;
    *pp                  = iv;
    ((Obj *) p)->unk_464 = (u16) ((iv << 16) >> 31);
    func_0201e724(p, 59, 1);
}
