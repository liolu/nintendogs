/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163968 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02139dd0;
extern u32 *data_0215a02c;
extern u32 data_02138510[];
extern u32 data_021384a4[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern void func_02081208(s32 a, s32 b, u32 c);
extern void func_0208d438(s32 a, s32 b);
extern void func_02023580(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }

void func_ov003_02161a08(u8 *p)
{
    u32 *piVar1;
    s32 iVar2;

    *(u16 *)(p + 0x152) = 105;
    *(u16 *)(p + 0x154) = 7;
    SwapByte(4, p + 151);
    func_02026c14(p);
    func_02025538(p);
    func_0202d6e0(p, *(u32 *)((u8 *)&data_02139dd0 + 0x20));
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 15, data_02138510[*(s8 *)(p + 0x88)]);
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 16, data_021384a4[*(s8 *)(p + 0x88)]);
    func_0208d438(30, 127);
    func_02023580(p);
}
