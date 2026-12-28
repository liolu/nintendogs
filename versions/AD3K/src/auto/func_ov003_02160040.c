/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161fa0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 *data_02151e84;
extern u32 *data_0215ec84;
extern u32 data_0213c158[];
extern u32 data_0213c140[];
extern u32 data_0213c128[];
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, s32 v);
extern void func_0207c9f4(s32 a, s32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02160040(u8 *param_1) {
    u32 *piVar2;
    s32 iVar3;
    u8 *q;

    ((Obj *) param_1)->unk_152 = 79;
    q                          = data_02151e84;
    iVar3                      = *(s32 *) q * 0x10dcd + 1;
    *(s32 *) q                 = iVar3;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (iVar3 << 16) >> 31) + 73);
    SwapByte(2, param_1 + 151);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 4);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 63, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 64, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 65, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 66, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 67, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 68, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 69, data_0213c128[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 70, data_0213c128[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 71, data_0213c128[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(81);
}
