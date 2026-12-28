/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021655cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 data_02151e84;
extern u8 data_0213da48[];
extern u32 data_0215ec84;
extern u32 data_0213c158[];
extern u32 data_0213c140[];
extern u32 data_0213c128[];
extern void func_02021cf4(s32 a);
extern void func_02020618(s32 a);
extern void func_02028ad0(s32 a, u32 b);
extern void func_0207c9f4(s32 a, s32 b, u32 c);
extern void func_0201e660(s32 a);
extern void func_020a2c48(s32 a);

void func_ov003_0216366c(s32 param_1) {
    s32 *piVar1;
    u16 bit;
    u8 *pBase;
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0x6b;
    piVar1                     = (s32 *) data_02151e84;
    iVar2                      = *piVar1 * 0x10dcd + 1;
    *piVar1                    = iVar2;
    pBase                      = (u8 *) param_1 + 0x100;
    bit                        = ((iVar2 << 16) >> 31);
    *(s16 *) (0x54 + pBase)    = bit + 0x55;
    ((Obj *) param_1)->unk_97  = 4;
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, *(u32 *) (0x28 + data_0213da48));
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x3f, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x40, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x41, data_0213c158[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x42, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x43, data_0213c140[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x44, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x45, data_0213c128[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x46, data_0213c128[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x47, data_0213c128[*(s8 *) (0x88 + param_1)]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
