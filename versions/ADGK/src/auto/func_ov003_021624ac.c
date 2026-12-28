/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216440c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_02151e84;
extern u32 data_0213da48;
extern u32 data_0215ec84;
extern u32 data_0213c158;

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 n);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021624ac(u8 *param_1) {
    u32 *piVar1;
    u32 iVar2;
    u32 *pp;
    u32 v;
    pp                         = *(u32 **) &data_02151e84;
    v                          = *pp * 0x10dcd + 1;
    *pp                        = v;
    ((Obj *) param_1)->unk_152 = (u16) ((u16) (((u32) v << 16) >> 31) + 500);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) &data_0213da48)->unk_20);
    piVar1 = *(u32 **) &data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 115, *(u32 *) ((u8 *) &data_0213c158 + (s32) (((Obj *) param_1)->unk_88) * 4));
    piVar1 = *(u32 **) &data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 114, *(u32 *) ((u8 *) &data_0213c158 + (s32) (((Obj *) param_1)->unk_88) * 4));
    piVar1 = *(u32 **) &data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 116, *(u32 *) ((u8 *) &data_0213c158 + (s32) (((Obj *) param_1)->unk_88) * 4));
    func_0201e660(param_1);
    func_020a2c48(81);
}
