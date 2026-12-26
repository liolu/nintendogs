/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021615b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_0214da84;
extern u8 data_02139dd0[];
extern int *data_0215a02c;
extern u32 data_021384e0[];
extern u32 data_021384c8[];
extern u32 data_021384b0[];
extern void func_02026c14(int a);
extern void func_02025a74(int a);
extern void func_0202d6e0(int a, int b);
extern void func_02081208(int a, int b, int c);
extern void func_02023580(int a);
extern void func_0208ff8c(int a);

static inline u8 SwapByte(u32 v, u8 *p)
{
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215f654(int param_1)
{
    u32 iVar2;



    ((Obj *) param_1)->unk_152 = 41;
    iVar2 = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iVar2;
    ((Obj *) param_1)->unk_154 = 0x4d + (u16)(((u32)iVar2 << 16) >> 31);
    SwapByte(4, (u8 *)(param_1 + 151));
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d6e0(param_1, ((Unk1 *) data_02139dd0)->unk_0c);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x3f, data_021384e0[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x40, data_021384e0[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x41, data_021384e0[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x42, data_021384c8[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x43, data_021384c8[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x44, data_021384c8[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x45, data_021384b0[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x46, data_021384b0[((Obj *) param_1)->unk_88]);
    func_02081208(data_0215a02c != 0 ? *data_0215a02c : 0, 0x47, data_021384b0[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
