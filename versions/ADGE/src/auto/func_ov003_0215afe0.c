/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215cf40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;

static inline u32 SwapByte(u32 v, u8 *p)
{
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern u32 *data_0214da84;
extern int *data_0215a02c;
extern u32 data_021384e0[];
extern u32 data_021384c8[];
extern u32 data_021384b0[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

void func_ov003_0215afe0(u8 *param_1)
{
    s32 iVar3;
    int *piVar2;
    int iVar2;

    iVar3 = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iVar3;
    ((Obj *) param_1)->unk_152 = 498 + (u16)((u32)(iVar3 << 16) >> 31);
    SwapByte(2, (u8 *)(param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 5);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x3f, data_021384e0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x40, data_021384e0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x41, data_021384e0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x42, data_021384c8[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x43, data_021384c8[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x44, data_021384c8[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x45, data_021384b0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x46, data_021384b0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215a02c;
    iVar2 = piVar2 ? *piVar2 : 0;
    func_02081208(iVar2, 0x47, data_021384b0[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
