/* compiler: 1.2/base */
/* func_ov003_0216dc10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x4];
    u32 unk_54;
    u32 unk_58;
    u8 unk_5c[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 unk_68[0x4];
    u32 unk_6c;
} Obj;

extern u32 data_0214da84;
extern u8 data_02150e58[];
extern void func_02039128(u8 *p);
extern void func_01ff832c(s32 a, u32 *b, s32 *c, s32 *d);

void func_ov003_0216bcb0(u8 *param_1) {
    u32 *pp;
    u32 uVar2;
    s32 iVar3;
    s32 iVar4;
    u16 bit;
    u32 loc[6];

    pp    = *(u32 **) &data_0214da84;
    uVar2 = *pp * 0x10dcd + 1;
    *pp   = uVar2;
    iVar4 = (u16) (((u32) (u16) uVar2 * 120) >> 16) + 30;
    pp    = *(u32 **) &data_0214da84;
    iVar3 = (s32) *pp * 0x10dcd + 1;
    bit   = ((u32) iVar3 << 16) >> 31;
    *pp   = iVar3;
    if (bit) {
        iVar4 = -iVar4;
    }
    loc[0] = ((Obj *) data_02150e58)->unk_4c;
    loc[1] = ((Obj *) data_02150e58)->unk_58;
    loc[2] = ((Obj *) data_02150e58)->unk_64;
    loc[3] = ((Obj *) data_02150e58)->unk_54;
    loc[4] = ((Obj *) data_02150e58)->unk_60;
    loc[5] = ((Obj *) data_02150e58)->unk_6c;
    func_02039128(param_1);
    func_01ff832c(iVar4 * -410, loc, (s32 *) (param_1 + 0x2a0), (s32 *) (param_1 + 0x278));
    func_01ff832c(-0xf03c, &loc[3], (s32 *) (param_1 + 0x278), (s32 *) (param_1 + 0x278));
}
