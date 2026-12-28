/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021640d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_02151e84;
extern u32 data_0213da48;
extern u32 data_0215ec84;
extern u32 data_0213c158;
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(s32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02162170(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;
    u32 *P;

    ((Obj *) param_1)->unk_152 = 108;
    P                          = *(u32 **) &data_02151e84;
    iVar2                      = *(s32 *) P * 0x10dcd + 1;
    *P                         = iVar2;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) (((u32) iVar2 << 16) >> 31) + 81);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) &data_0213da48)->unk_2c);
    piVar1 = *(s32 **) &data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 115, ((u32 *) &data_0213c158)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 114, ((u32 *) &data_0213c158)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 116, ((u32 *) &data_0213c158)[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(81);
}
