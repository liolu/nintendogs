/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021627a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern u32 *data_02151e84;
extern u32 *data_0215ec84;
extern u32 data_0213c158[];
extern u32 data_0213c140[];
extern u32 data_0213c128[];
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, s32 a);
extern void func_0207c9f4(s32 a, s32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02160848(u8 *param_1) {
    u32 iVar3;
    s16 sVar1;

    iVar3                      = *(s32 *) data_02151e84 * 0x10dcd + 1;
    *(s32 *) data_02151e84     = iVar3;
    sVar1                      = (s16) 0x1ee;
    ((Obj *) param_1)->unk_152 = sVar1 + (u16) (0x10000 * iVar3 >> 0x1f);
    SwapByte(2, param_1 + 0x97);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 0);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x3f, data_0213c158[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x40, data_0213c158[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x41, data_0213c158[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x42, data_0213c140[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x43, data_0213c140[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x44, data_0213c140[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x45, data_0213c128[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x46, data_0213c128[(s8) param_1[0x88]]);
    func_0207c9f4(((data_0215ec84) != 0 ? *(u32 *) data_0215ec84 : 0), 0x47, data_0213c128[(s8) param_1[0x88]]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
