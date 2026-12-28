/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_02160f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 data_02151e84;
extern u32 data_0215ec84;
extern u32 data_0213c158;
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, u32 v);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 v);

void func_ov003_0215f004(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u32 t;
    V                          = *(u8 **) &data_02151e84;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    t                          = (((u32) (iVar3 << 16) >> 31) << 16);
    ((Obj *) param_1)->unk_152 = (u16) (0x1f6 + (t >> 16));
    ((Obj *) param_1)->unk_97  = 2;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 7);
    V = *(u8 **) &data_0215ec84;
    t = V != 0 ? *(u32 *) V : 0;
    func_0207c9f4(t, 115, ((u32 *) &data_0213c158)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215ec84;
    t = V != 0 ? *(u32 *) V : 0;
    func_0207c9f4(t, 114, ((u32 *) &data_0213c158)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215ec84;
    t = V != 0 ? *(u32 *) V : 0;
    func_0207c9f4(t, 116, ((u32 *) &data_0213c158)[(s8) param_1[0x88]]);
    func_0201e660(param_1);
    func_020a2c48(81);
}
