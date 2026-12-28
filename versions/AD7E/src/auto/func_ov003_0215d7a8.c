/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f708 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern u32 *data_0214fb88;
extern u32 *data_0215ba70;
extern u32 data_0213a620[];
extern u32 data_0213a608[];
extern u32 data_0213a5f0[];
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, s32 a);
extern void func_0208192c(s32 a, s32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215d7a8(u8 *param_1) {
    u32 iVar3;
    s16 sVar1;

    iVar3                      = *(s32 *) data_0214fb88 * 0x10dcd + 1;
    *(s32 *) data_0214fb88     = iVar3;
    sVar1                      = (s16) 0x1ee;
    ((Obj *) param_1)->unk_152 = sVar1 + (u16) (0x10000 * iVar3 >> 0x1f);
    SwapByte(2, param_1 + 0x97);
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 0);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x3f, data_0213a620[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x40, data_0213a620[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x41, data_0213a620[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x42, data_0213a608[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x43, data_0213a608[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x44, data_0213a608[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x45, data_0213a5f0[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x46, data_0213a5f0[(s8) param_1[0x88]]);
    func_0208192c(((data_0215ba70) != 0 ? *(u32 *) data_0215ba70 : 0), 0x47, data_0213a5f0[(s8) param_1[0x88]]);
    func_02023600(param_1);
    func_021189f0(0x51);
}
