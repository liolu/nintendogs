/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021637e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02139dd0;
extern u32 data_0215a02c;
extern u32 data_02138510;
extern u32 data_021384a4;
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(s32 a, s32 b, void *c);
extern void func_0208d438(s32 a, s32 b);
extern void func_02023580(u8 *p);

static inline void SwapByte(u32 v, u8 *p)
{
  *(u8 *)(p) = (u8)(v);
}

void func_ov003_02161888(u8 *param_1)
{
  s32 iVar2;
  s32 *piVar1;

  *(u16 *)(param_1 + 0x152) = 107;
  *(u16 *)(param_1 + 0x154) = 7;
  SwapByte(4, param_1 + 151);
  func_02026c14(param_1);
  func_02025538(param_1);
  func_0202d6e0(param_1, *(u32 *)((u8 *)&data_02139dd0 + 0x28));
  piVar1 = *(s32 **)&data_0215a02c;
  iVar2 = piVar1 != 0 ? *piVar1 : 0;
  func_02081208(iVar2, 15, (void *)((u32 *)&data_02138510)[*(s8 *)(param_1 + 136)]);
  piVar1 = *(s32 **)&data_0215a02c;
  iVar2 = piVar1 != 0 ? *piVar1 : 0;
  func_02081208(iVar2, 16, (void *)((u32 *)&data_021384a4)[*(s8 *)(param_1 + 136)]);
  func_0208d438(30, 127);
  func_02023580(param_1);
}
