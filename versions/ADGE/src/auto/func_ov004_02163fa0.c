/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02165f00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02106ef0(void);
extern void func_021058ac(u32 a);
extern void func_ov004_02168094(u8 *p);
extern u32 func_02028120(u8 *p);
extern void func_0210561c(u8 *p, u32 n);
extern s32 func_02106f0c(void);
extern void func_02029248(u8 *p);
extern void func_ov004_0215a38c(void);
extern void func_ov004_0215a3c4(u32 a);
extern void func_ov004_0215a354(void);
extern void func_0203e5e8(u8 *p, u32 n);

static inline void ClearByte(u8 *p)
{
    u32 z = 0;
    *(u8 *)(p) = (u8)(z);
}

void func_ov004_02163fa0(u8 *param_1)
{
  s32 bVar2;
  s32 iVar4;
  s8 cVar1;
  *(s32 *)(param_1 + 0x484) = 0;
  *(s32 *)(param_1 + 0x2a0) = *(s32 *)(param_1 + 0x2a0) - *(s32 *)(param_1 + 0x484);
  *(s32 *)(param_1 + 0x3f0) = *(s32 *)(param_1 + 0x3f0) - *(s32 *)(param_1 + 0x484);
  *(s32 *)(param_1 + 0x3fc) = *(s32 *)(param_1 + 0x3fc) - *(s32 *)(param_1 + 0x484);
  *(s32 *)(param_1 + 0x488) = *(s32 *)(param_1 + 0x488) + 1;
  bVar2 = func_02106ef0();
  if (bVar2 != 0) {
    func_021058ac(*(u32 *)(param_1 + 0x484));
  }
  func_ov004_02168094(param_1);
  if (*(u16 *)(param_1 + 0xfc) == 0x50 && (bVar2 = func_02106ef0(), bVar2 != 0)) {
    func_0210561c(param_1 + 0x354, func_02028120(param_1));
  }
  if (*(u16 *)(param_1 + 0xfc) == 0x50 && (iVar4 = func_02106f0c(), iVar4 != 0) && *(s16 *)(param_1 + 0xf0) == 0x4f) {
    func_02029248(param_1);
    cVar1 = *(s8 *)(param_1 + 0xb7);
    switch (cVar1) {
    case 1:
      func_ov004_0215a38c();
      break;
    case 2:
      func_ov004_0215a3c4(1);
      break;
    case 3:
      func_ov004_0215a354();
      break;
    }
    ClearByte(param_1 + 0xb7);
  }
  if (*(u16 *)(param_1 + 0xfc) != 0xa0) {
    return;
  }
  func_0203e5e8(param_1, 0x48b);
}
