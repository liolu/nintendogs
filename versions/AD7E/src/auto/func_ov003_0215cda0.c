/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ed00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, u32 a);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 a);

void func_ov003_0215cda0(u8 *param_1) {
    s32 iVar3;
    int *piVar2;
    int iVar2;

    iVar3                      = *data_0214fb88 * 0x10dcd + 1;
    *data_0214fb88             = iVar3;
    ((Obj *) param_1)->unk_152 = 498 + (u16) ((u32) (iVar3 << 16) >> 31);
    SwapByte(2, (u8 *) (param_1 + 151));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 5);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x3f, data_0213a620[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x40, data_0213a620[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x41, data_0213a620[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x42, data_0213a608[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x43, data_0213a608[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x44, data_0213a608[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x45, data_0213a5f0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x46, data_0213a5f0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208192c(iVar2, 0x47, data_0213a5f0[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_021189f0(0x51);
}
