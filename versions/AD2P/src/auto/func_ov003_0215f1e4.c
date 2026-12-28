/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161144 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0214f384;
extern u32 data_0215bc94;
extern u32 data_02139e80;
extern u32 data_0213b770;
extern void func_02026c24(u8 *p);
extern void func_02025548(u8 *p);
extern void func_0202da00(u8 *p, u32 v);
extern void func_0208170c(u32 a, u32 b, u32 c);
extern void func_02023590(u8 *p);
extern void func_020a1b40(u32 v);

void func_ov003_0215f1e4(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u8 *q;
    u32 t;
    u32 bit;
    ((Obj *) param_1)->unk_152 = 107;
    q                          = param_1 + 151;
    V                          = *(u8 **) &data_0214f384;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    bit                        = (u16) (((u32) iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_154 = (u16) (85 + bit);
    *q                         = 4;
    func_02026c24(param_1);
    func_02025548(param_1);
    func_0202da00(param_1, ((Unk1 *) &data_0213b770)->unk_28);
    V = *(u8 **) &data_0215bc94;
    t = V != 0 ? *(u32 *) V : 0;
    func_0208170c(t, 115, ((u32 *) &data_02139e80)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215bc94;
    t = V != 0 ? *(u32 *) V : 0;
    func_0208170c(t, 114, ((u32 *) &data_02139e80)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215bc94;
    t = 0 != V ? *(u32 *) V : 0;
    func_0208170c(t, 116, ((u32 *) &data_02139e80)[(s8) param_1[0x88]]);
    func_02023590(param_1);
    func_020a1b40(81);
}
