/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f7c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02139dd0[];
extern u8 *data_0214da84;
extern u32 *data_0215a02c;
extern u32 data_021384e0[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern void func_02081208(s32 a, s32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }

void func_ov003_0215d868(u8 *p)
{
    u32 *piVar1;
    s32 iVar2;
    u8 *q;

    *(u16 *)(p + 0x152) = 78;
    q = data_0214da84;
    iVar2 = *(s32 *)q * 0x10dcd + 1;
    *(s32 *)q = iVar2;
    *(u16 *)(p + 0x154) = (u16)((u16)((u32)(iVar2 << 16) >> 31) + 73);
    SwapByte(4, p + 151);
    func_02026c14(p);
    func_02025538(p);
    func_0202d6e0(p, *(u32 *)(data_02139dd0 + 0x18));
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 115, data_021384e0[*(s8 *)(p + 0x88)]);
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 114, data_021384e0[*(s8 *)(p + 0x88)]);
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 116, data_021384e0[*(s8 *)(p + 0x88)]);
    func_02023580(p);
    func_0208ff8c(81);
}
