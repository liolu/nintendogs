/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02182fc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern u8 data_0214da80[];
extern u32 func_02028120(u8 *p);
extern u32 func_02114564(u32 a, u8 *b, s32 c);
extern u32 func_0202dabc(u8 *p);
extern void func_ov003_02189ca8(u8 *p, u32 a);
extern void func_0202f694(u8 *p);
extern u32 func_0203535c(u8 *p);
extern void func_0203e5e8(u8 *p, u32 n);

static inline u32 SwapOld(u32 v, vu8 *p)
{
  u32 old;
  *(u8 *)(p) = (u8)(v);
  return old;
}

void func_ov003_02181060(u8 *param_1)
{
  s32 iVar2;
  s32 iVar3;
  iVar2 = (s32)func_02028120(param_1);
  iVar3 = (s32)func_02028120(param_1);

  iVar2 = (s32)func_02114564(*(u32 *)data_0214da80, param_1 + 0x378, ((s32)(((s64)(((s32)(((s64)(iVar3) * (iVar2) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
  if (iVar2 != 0) {
    goto FAIL;
  }
  iVar2 = (s32)func_02028120(param_1);
  iVar3 = (s32)func_02028120(param_1);

  iVar2 = (s32)func_02114564(*(u32 *)data_0214da80, param_1 + 0x384, ((s32)(((s64)(((s32)(((s64)(iVar3) * (iVar2) + 0x800) >> 12))) * (0x14d2) + 0x800) >> 12)));
  if (iVar2 != 0) {
    goto FAIL;
  }
  iVar2 = (s32)func_02028120(param_1);
  iVar3 = (s32)func_02028120(param_1);

  iVar2 = (s32)func_02114564(*(u32 *)data_0214da80, param_1 + 0x348, ((s32)(((s64)(((s32)(((s64)(iVar3) * (iVar2) + 0x800) >> 12))) * (0x14d2) + 0x800) >> 12)));
  if (iVar2 == 0) {
    goto OK_SET;
  }
FAIL:
  *(s16 *)(param_1 + 0x11c) = 0;
  *(s16 *)(param_1 + 0x11e) = 1;
  goto JOIN;
OK_SET:
  *(s16 *)(param_1 + 0x11c) = 1;
  *(s16 *)(param_1 + 0x11e) = 0;
JOIN:
  if (*(u16 *)(param_1 + 0x11c) == 0) {
    SwapOld(1, (vu8 *)(param_1 + 0xb9));
  } else {
    SwapOld(0, (vu8 *)(param_1 + 0xb9));
  }
  iVar2 = (s32)func_0202dabc(param_1);
  func_ov003_02189ca8(param_1, (u32)iVar2);
  func_0202f694(param_1);
  iVar2 = (s32)func_0203535c(param_1);
  if (iVar2 != 0) {
    func_0203e5e8(param_1, 0xf0);
  }
}
