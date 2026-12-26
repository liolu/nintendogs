/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021613a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;
extern u8 data_02139dd0[];
extern u32 *data_0215a02c;
extern u32 data_021384e0[];
extern u32 data_021384c8[];
extern u32 data_021384b0[];

void func_02026c14(u8 *p);
void func_02025538(u8 *p);
void func_0202d6e0(u8 *p, u32 a);
void func_02081208(u32 a, u32 b, u32 c);
void func_02023580(u8 *p);
void func_0208ff8c(u32 a);

void func_ov003_0215f448(u8 *param_1)
{
    u32 t;
    u32 iVar2;
    u8 old;
    u8 v;
    vu8 *ap;

    *(u16 *)(param_1 + 0x152) = 76;
    t = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = t;
    *(u16 *)(param_1 + 0x154) = (u16)((u16)((u32)(t << 16) >> 31) + 73);
    v = 4;
    ap = (vu8 *)(param_1 + 151);
    *(u8 *)(ap) = (u8)(v);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(u32 *)(data_02139dd0 + 0x10));
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x3f, data_021384e0[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x40, data_021384e0[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x41, data_021384e0[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x42, data_021384c8[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x43, data_021384c8[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x44, data_021384c8[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x45, data_021384b0[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x46, data_021384b0[(s8)param_1[0x88]]);
    iVar2 = (data_0215a02c != 0) ? *data_0215a02c : 0;
    func_02081208(iVar2, 0x47, data_021384b0[(s8)param_1[0x88]]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
