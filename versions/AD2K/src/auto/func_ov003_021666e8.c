/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168648 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0213da48;
extern u32 data_0215ec84;
extern u32 data_0213c188;
extern u32 data_0213c11c;
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(s32 a, s32 b, void *c);
extern void func_020a00f4(s32 a, s32 b);
extern void func_0201e660(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021666e8(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;

    ((Obj *) param_1)->unk_152 = 107;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, param_1 + 151);
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) &data_0213da48)->unk_28);
    piVar1 = *(s32 **) &data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 15, (void *) ((u32 *) &data_0213c188)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 16, (void *) ((u32 *) &data_0213c11c)[((Obj *) param_1)->unk_88]);
    func_020a00f4(30, 127);
    func_0201e660(param_1);
}
