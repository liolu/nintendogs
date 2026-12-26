/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02177f58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void *data_0214da80;
extern u8 data_02150e58[];
extern void func_02039128(u8 *p);
extern void func_02114690(void *a, void *b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02037130(u8 *p, s32 v);
extern s32 func_020a5d54(void);
extern s32 func_0204496c(void);
extern s32 func_02026e58(u8 *p);
extern s32 func_0202a350(u8 *p);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern s32 func_02035450(u8 *p, s32 v);
extern s32 func_020399a4(u8 *p);
extern void func_020a5a1c(s32 a, s32 b);
extern void func_02039948(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);
extern void func_ov003_02177c58(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

static inline void SwapZero(u8 *p)
{
  u32 v = 0;
  *(u8 *)(p) = (u8)(v);
}

void func_ov003_02175ff8(u8 *param_1)
{
  s32 iVar2;
  s32 local_18[3];

  iVar2 = 1;
  func_02039128(param_1);
  func_02114690(data_0214da80, param_1 + 948);
  local_18[0] = *(s32 *)(data_02150e58 + 0x4c);
  local_18[1] = *(s32 *)(data_02150e58 + 0x58);
  local_18[2] = *(s32 *)(data_02150e58 + 0x64);
  func_01ff832c(0x5000, local_18, param_1 + 672, param_1 + 632);
  func_02037130(param_1, 0x300);
  if (*(s16 *)(param_1 + 0x152) == 0x1e3) goto body1;
  if (*(s16 *)(param_1 + 0x152) == 0x1e4) goto body1;
  if (((*(u16 *)0x04000304 & 0x8000) >> 15) != 0) goto tail;
  if (*(s8 *)(param_1 + 136) != func_020a5d54()) goto tail;
  if (*(s8 *)(param_1 + 136) != func_0204496c()) goto tail;
  if (func_02026e58(param_1) == 0) goto tail;
  if (func_0202a350(param_1) == 1) {
    func_0203e5ac(param_1, 0, 0x1e3);
  } else {
    func_0203e5ac(param_1, 0, 0x1e4);
  }
  SwapZero(param_1 + 147);
  goto tail;
body1:
  if (*(s8 *)(param_1 + 136) != func_020a5d54()) goto tail;
  if (*(s8 *)(param_1 + 136) != func_0204496c()) goto tail;
  if (func_02035450(param_1, 30) == 0) goto tail;
  if (func_020399a4(param_1) != 0) {
    func_020a5a1c(4, *(s8 *)(param_1 + 136));
    func_02039948(param_1);
  }
  *(s32 *)(param_1 + 0x48c) = 0;
  func_0203e5e8(param_1, 0x3a8);
  iVar2 = 0;
tail:
  func_ov003_02177c58(param_1, 0, 0x1ff, iVar2, 1, 1, 0, 0xb4 < *(u16 *)(param_1 + 0xfc), 0x30, 0, 1, 1);
}
