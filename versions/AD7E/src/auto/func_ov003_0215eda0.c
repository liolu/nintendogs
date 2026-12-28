/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160d00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_0214fb88;
extern u32 data_0213bf10;
extern u32 data_0215ba70;
extern u32 data_0213a620;
extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 a);
extern void func_0208192c(s32 a, s32 b, void *c);
extern void func_02023600(u8 *p);
extern void func_021189f0(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215eda0(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u32 t;

    iVar2                             = *(s32 *) *(u32 **) &data_0214fb88 * 0x10dcd + 1;
    *(s32 *) *(u32 **) &data_0214fb88 = iVar2;
    t                                 = ((u32) iVar2 << 16) >> 31;
    ((Obj *) param_1)->unk_152        = (u16) ((u16) t + 504);
    SwapByte(4, param_1 + 151);
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) &data_0213bf10)->unk_38);
    piVar1 = *(s32 **) &data_0215ba70;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x73, (void *) ((u32 *) &data_0213a620)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215ba70;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x72, (void *) ((u32 *) &data_0213a620)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215ba70;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x74, (void *) ((u32 *) &data_0213a620)[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_021189f0(81);
}
