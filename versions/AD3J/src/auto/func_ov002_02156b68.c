/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_0215c104 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb0];
    u8 unk_b0;
    u8 pad_b1[0x9f];
    u16 unk_150;
    u8 pad_152[0x2];
} Obj;

extern u32 data_0214a674;
extern u32 data_02156a44;
extern u32 data_02136034;
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, u32 v);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(u32 v);

void func_ov002_02156b68(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u32 t;
    V                          = *(u8 **) &data_0214a674;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    t                          = (((u32) (iVar3 << 16) >> 31) << 16);
    ((Obj *) param_1)->unk_150 = (u16) (0x1f5 + (t >> 16));
    ((Obj *) param_1)->unk_b0  = 2;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 7);
    V = *(u8 **) &data_02156a44;
    t = V != 0 ? *(u32 *) V : 0;
    func_020bf9a4(t, 115, ((u32 *) &data_02136034)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02156a44;
    t = V != 0 ? *(u32 *) V : 0;
    func_020bf9a4(t, 114, ((u32 *) &data_02136034)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02156a44;
    t = V != 0 ? *(u32 *) V : 0;
    func_020bf9a4(t, 116, ((u32 *) &data_02136034)[(s8) param_1[0x88]]);
    func_0202cec4(param_1);
    func_0200ecb4(81);
}
