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

extern u32 data_0214fb88;
extern u32 data_0215ba70;
extern u32 data_0213a620;
extern u32 data_0213bf10;
extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 v);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 v);

void func_ov003_0215f1e4(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u8 *q;
    u32 t;
    u32 bit;
    ((Obj *) param_1)->unk_152 = 107;
    q                          = param_1 + 151;
    V                          = *(u8 **) &data_0214fb88;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    bit                        = (u16) (((u32) iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_154 = (u16) (85 + bit);
    *q                         = 4;
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) &data_0213bf10)->unk_28);
    V = *(u8 **) &data_0215ba70;
    t = V != 0 ? *(u32 *) V : 0;
    func_0208192c(t, 115, ((u32 *) &data_0213a620)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215ba70;
    t = V != 0 ? *(u32 *) V : 0;
    func_0208192c(t, 114, ((u32 *) &data_0213a620)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215ba70;
    t = 0 != V ? *(u32 *) V : 0;
    func_0208192c(t, 116, ((u32 *) &data_0213a620)[(s8) param_1[0x88]]);
    func_02023600(param_1);
    func_021189f0(81);
}
