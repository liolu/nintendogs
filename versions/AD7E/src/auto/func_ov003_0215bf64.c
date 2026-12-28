/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_0215dec4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 data_0214fb88;
extern u32 data_0215ba70;
extern u32 data_0213a620;
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, u32 v);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 v);

void func_ov003_0215bf64(u8 *param_1) {
    u8 *V;
    u32 iVar3;
    u32 t;
    V                          = *(u8 **) &data_0214fb88;
    iVar3                      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V                 = iVar3;
    t                          = (((u32) (iVar3 << 16) >> 31) << 16);
    ((Obj *) param_1)->unk_152 = (u16) (0x1f6 + (t >> 16));
    ((Obj *) param_1)->unk_97  = 2;
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 7);
    V = *(u8 **) &data_0215ba70;
    t = V != 0 ? *(u32 *) V : 0;
    func_0208192c(t, 115, ((u32 *) &data_0213a620)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215ba70;
    t = V != 0 ? *(u32 *) V : 0;
    func_0208192c(t, 114, ((u32 *) &data_0213a620)[(s8) param_1[0x88]]);
    V = *(u8 **) &data_0215ba70;
    t = V != 0 ? *(u32 *) V : 0;
    func_0208192c(t, 116, ((u32 *) &data_0213a620)[(s8) param_1[0x88]]);
    func_02023600(param_1);
    func_021189f0(81);
}
