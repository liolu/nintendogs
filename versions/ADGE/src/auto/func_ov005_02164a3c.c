/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_0216699c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02165f5c;
extern void func_020a7924(int p, int a);
extern u32 func_020038a8(int p, int a);
extern void func_020782bc(u32 a, int b, u32 c);
extern void func_020ca944(int p, int a, int b);
extern void func_0205ece8();
extern u32 func_0207e0d0(void *p);
extern u32 func_02078714(u32 a, int b);
extern void func_020c93d4(u32 a, u32 b);
extern u32 func_ov005_0216483c;
extern u32 func_ov005_021640a8;
extern u32 func_ov005_021649e0;

static inline void SwapByte(u32 v, u8 *p)
{
  *(u8 *)(p) = (u8)(v);
}

void func_ov005_02164a3c(int param_1, int param_2)
{
  char acStack_50[68];
  u8 *q;
  u32 iVar2;

  func_020a7924(param_1, 0x6f);
  *(u32 *)(param_1 + 0x1f4) = (u32)&func_ov005_0216483c;
  *(u32 *)(param_1 + 0x1f8) = (u32)&func_ov005_021640a8;
  *(u32 *)(param_1 + 0x1f0) = (u32)&func_ov005_021649e0;
  *(u32 *)((u8 *)param_1 + 0x214) = func_020038a8(param_2, 0x24);
  q = *(u8 **)((u8 *)param_1 + 0x214);
  *(s16 *)q = -1;
  *(u32 *)(q + 0x20) = 0;
  *(u16 *)(q + 28) = 0;
  func_020782bc(*(u32 *)(*(u32 *)(param_1 + 0x1c) + 8), 1, 0x1f0000);
  func_020ca944(param_1, param_2, 1);
  func_0205ece8(acStack_50, 64, &data_ov005_02165f5c, *(u32 *)(param_1 + 0x1ec));
  iVar2 = func_0207e0d0(acStack_50);
  iVar2 = func_02078714(iVar2, 0);
  q = *(u8 **)(param_1 + 0x78);
  func_020c93d4((u32)q, iVar2);
  SwapByte(0, q);
  *(u32 *)(q + 8) = 0x1000;
}
