/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163eac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    u32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 *data_02151e84;
extern s32 *data_0215ec84;
extern u32 data_0213c158[];
extern u32 data_0213da48[];
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 n);
extern void func_0207c9f4(s32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

void func_ov003_02161f4c(u8 *param_1) {
    s32 iVar3;
    s32 *piVar2;
    u16 bit;

    iVar3                      = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84             = iVar3;
    bit                        = (u16) ((u32) (iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = 0x1f6 + bit;
    param_1[151]               = 4;
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_34);
    piVar2 = data_0215ec84;
    func_0207c9f4(piVar2 != 0 ? *piVar2 : 0, 0x73, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    func_0207c9f4(piVar2 != 0 ? *piVar2 : 0, 0x72, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    func_0207c9f4(piVar2 != 0 ? *piVar2 : 0, 0x74, data_0213c158[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
