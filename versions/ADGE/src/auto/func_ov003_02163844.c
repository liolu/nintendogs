/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021657a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
    u16 unk_156;
} Obj;

extern void func_02026468(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_ov003_0216bfc4(u8 *p);

static inline void SwapByte(u32 v, u8 *p)
{
    *(u8 *) p = (u8) v;
}

void func_ov003_02163844(u8 *p)
{
    ((Obj *) p)->unk_152 = 0;
    ((Obj *) p)->unk_154 = 0x31;
    ((Obj *) p)->unk_156 = 0x12;
    SwapByte(7, p + 0x93);
    SwapByte(9, p + 0x98);
    func_02026468(p);
    func_02025538(p);
    func_02033e78(p);
    func_ov003_0216bfc4(p);
}
