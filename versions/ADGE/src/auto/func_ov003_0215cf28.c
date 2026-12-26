/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ee88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0215a02c;
extern u32 data_02138510[];
extern u32 data_021384a4[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, u32 v);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_0208d438(u32 a, u32 b);
extern void func_02023580(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p)
{
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215cf28(u8 *param_1)
{
    u32 *piVar1;

    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, (u8 *)(param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 0);
    piVar1 = (u32 *)data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 15, data_02138510[(s8)param_1[0x88]]);
    piVar1 = (u32 *)data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 16, data_021384a4[(s8)param_1[0x88]]);
    func_0208d438(30, 127);
    func_02023580(param_1);
}
