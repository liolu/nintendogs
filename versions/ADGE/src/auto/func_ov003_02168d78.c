/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216acd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(void *p);
extern void func_02025594(void *p);
extern void func_02023644(void *p, u32 a, u32 b);
extern void func_0202d804(void *p, u32 n);

static inline void SwapByte(u32 v, vu8 *p)
{
  *(u8 *)(p) = (u8)(v);
}

void func_ov003_02168d78(u8 *p)
{
  *(u16 *)(p + 0x152) = 0x55;
  SwapByte(4, (vu8 *)(p + 151));
  func_020264e4(p);
  func_02025594(p);
  func_02023644(p, 0x19, 1);
  func_0202d804(p, 4);
}
