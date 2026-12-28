/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164a78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_02151e84;
extern s32 *data_0215ec84;
extern u32 data_0213c158[];
extern u32 data_0213da48[];
extern void func_02021cf4(u8 *p);
extern void func_02020b54(u8 *p);
extern void func_02028ad0(u8 *p, u32 n);
extern void func_0207c9f4(s32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

void func_ov003_02162b18(Obj *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u16 bit;

    param_1->unk_152        = 40;
    iVar2                   = *(s32 *) data_02151e84 * 0x10dcd + 1;
    *(s32 *) data_02151e84  = iVar2;
    bit                     = (u16) ((u32) (iVar2 << 16) >> 31);
    param_1->unk_154        = 0x4d + bit;
    *((u8 *) param_1 + 151) = 4;
    func_02021cf4((u8 *) param_1);
    func_02020b54((u8 *) param_1);
    func_02028ad0((u8 *) param_1, ((Unk1 *) data_0213da48)->unk_08);
    piVar1 = data_0215ec84;
    func_0207c9f4(piVar1 != 0 ? *piVar1 : 0, 0x73, data_0213c158[param_1->unk_88]);
    piVar1 = data_0215ec84;
    func_0207c9f4(piVar1 != 0 ? *piVar1 : 0, 0x72, data_0213c158[param_1->unk_88]);
    piVar1 = data_0215ec84;
    func_0207c9f4(piVar1 != 0 ? *piVar1 : 0, 0x74, data_0213c158[param_1->unk_88]);
    func_0201e660((u8 *) param_1);
    func_020a2c48(0x51);
}
