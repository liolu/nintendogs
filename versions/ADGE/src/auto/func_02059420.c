/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059740 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214da84;

extern void func_02026468(void *p);
extern void func_02025690(void *p);
extern void func_02023644(void *p, u32 a, u32 b);

static inline void SwapByte(u32 v, vu8 *p)
{
  *(u8 *)(p) = (u8)(v);
}

void func_02059420(u8 *p)
{
  u32 *pp;
  u32 iv;
  *(u16 *)(p + 0x152) = 235;
  SwapByte(1, (vu8 *)(p + 151));
  func_02026468(p);
  func_02025690(p);
  pp = *(u32 **)&data_0214da84;
  iv = *pp * 0x10dcd + 1;
  *pp = iv;
  *(u32 *)(p + 0x464) = (u16)((iv << 16) >> 31);
  func_02023644(p, 59, 1);
}
