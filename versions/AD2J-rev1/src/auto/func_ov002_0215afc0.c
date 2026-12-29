/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f384 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_0214b484;
extern u32 data_02154c9c;
extern u32 data_02136dc8;
extern u32 data_021386c4;
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 v);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 v);

void func_ov002_0215afc0(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u8 *q;
    u32 t;
    u32 bit;
    ((Obj *) param_1)->unk_152 = 107;
    q                          = param_1 + 0xb0;
    V                          = *(u8 **) &data_0214b484;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    bit                        = (u16) (((u32) iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_154 = (u16) (85 + bit);
    *q                         = 4;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) &data_021386c4)->unk_28);
    V = *(u8 **) &data_02154c9c;
    t = V != 0 ? *(u32 *) V : 0;
    func_02084980(t, 115, ((u32 *) &data_02136dc8)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02154c9c;
    t = V != 0 ? *(u32 *) V : 0;
    func_02084980(t, 114, ((u32 *) &data_02136dc8)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_02154c9c;
    t = 0 != V ? *(u32 *) V : 0;
    func_02084980(t, 116, ((u32 *) &data_02136dc8)[(s8) param_1[0x88]]);
    func_0202354c(param_1);
    func_020f07bc(81);
}
