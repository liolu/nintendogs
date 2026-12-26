/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161bd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;
extern u32 *data_0215a02c;
extern u32 data_021384e0[];
extern u32 data_021384c8[];
extern u32 data_021384b0[];
extern u32 data_02139dd0;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}


void func_ov003_0215fc70(u8 *p)
{
    u32 *q;
    u32 x;
    u32 *piv;
    u32 v;

    q = data_0214da84;
    x = *q * 0x10dcd + 1;
    *q = x;
    *(u16 *)(p + 0x152) = (u16)(494 + (u16)((x << 16) >> 31));
    SwapByte(4, (vu8 *)(p + 151));
    func_02026c14(p);
    func_02025538(p);
    func_0202d6e0(p, data_02139dd0);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 63, data_021384e0[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 64, data_021384e0[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 65, data_021384e0[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 66, data_021384c8[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 67, data_021384c8[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 68, data_021384c8[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 69, data_021384b0[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 70, data_021384b0[*(s8 *)(p + 136)]);
    piv = data_0215a02c;
    v = piv != 0 ? *piv : 0;
    func_02081208(v, 71, data_021384b0[*(s8 *)(p + 136)]);
    func_02023580(p);
    func_0208ff8c(81);
}
