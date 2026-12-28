/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021657d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
    u16 unk_154;
} Obj;

extern u8 *data_02151e84;
extern u8 data_0213da48[];
extern s32 data_0215ec84;
extern u32 data_0213c158[];
extern u32 data_0213c140[];
extern u32 data_0213c128[];
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, int a);
extern void func_0207c9f4(s32 a, int b, void *c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(int v);

static inline void SwapR1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02163878(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u8 *P;
    u16 bitv;

    ((Obj *) param_1)->unk_152 = 0x6a;
    P                          = data_02151e84;
    iVar2                      = *(s32 *) P * 0x10dcd + 1;
    *(s32 *) P                 = iVar2;
    bitv                       = (u16) (((u32) (iVar2 << 16)) >> 31);
    ((Obj *) param_1)->unk_154 = (u16) (81 + bitv);
    SwapR1(4, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_24);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x3f, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x40, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x41, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x42, (void *) data_0213c140[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x43, (void *) data_0213c140[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x44, (void *) data_0213c140[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x45, (void *) data_0213c128[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x46, (void *) data_0213c128[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x47, (void *) data_0213c128[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
