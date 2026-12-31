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

extern u32 data_0214b484;
extern u32 data_02154c9c;
extern u32 data_02136dc8;
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d5f0(u8 *p, u32 v);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 v);

void func_ov002_02157c20(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u32 t;
    V                          = *(u8 **) &data_0214b484;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    t                          = (((u32) (iVar3 << 16) >> 31) << 16);
    ((Obj *) param_1)->unk_150 = (u16) (0x1f7 + (t >> 16));
    ((Obj *) param_1)->unk_b0  = 2;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d5f0(param_1, 8);
    V = *(u8 **) &data_02154c9c;
    t = V != 0 ? *(u32 *) V : 0;
    func_02084980(t, 115, ((u32 *) &data_02136dc8)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02154c9c;
    t = V != 0 ? *(u32 *) V : 0;
    func_02084980(t, 114, ((u32 *) &data_02136dc8)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02154c9c;
    t = V != 0 ? *(u32 *) V : 0;
    func_02084980(t, 116, ((u32 *) &data_02136dc8)[(s8) param_1[0x88]]);
    func_0202354c(param_1);
    func_020f07bc(81);
}
