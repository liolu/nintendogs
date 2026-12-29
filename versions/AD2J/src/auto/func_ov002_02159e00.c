/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215e1c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0214a674;
extern u32 data_02156a44;
extern u32 data_02136034;
extern u32 data_02137930;
extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02036f68(u8 *p, u32 v);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(u32 v);

void func_ov002_02159e00(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u8 *q;
    u32 t;
    u32 bit;
    ((Obj *) param_1)->unk_152 = 107;
    q                          = param_1 + 0xb0;
    V                          = *(u8 **) &data_0214a674;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    bit                        = (u16) (((u32) iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_154 = (u16) (85 + bit);
    *q                         = 4;
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_02036f68(param_1, ((Unk1 *) &data_02137930)->unk_28);
    V = *(u8 **) &data_02156a44;
    t = V != 0 ? *(u32 *) V : 0;
    func_020bf9a4(t, 115, ((u32 *) &data_02136034)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02156a44;
    t = V != 0 ? *(u32 *) V : 0;
    func_020bf9a4(t, 114, ((u32 *) &data_02136034)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02156a44;
    t = 0 != V ? *(u32 *) V : 0;
    func_020bf9a4(t, 116, ((u32 *) &data_02136034)[(s8) param_1[0x88]]);
    func_0202cec4(param_1);
    func_0200ecb4(81);
}
