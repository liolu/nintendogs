/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215c948 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern s32 *data_0214fc88;
extern s32 *data_0215bd64;
extern u8 *data_0213a720[];
extern u8 *data_0213a708[];
extern u8 *data_0213a6f0[];
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, s32 a);
extern void func_0208192c(s32 a, s32 b, u8 *c);
extern void func_02023600(u8 *p);
extern void func_020a1dd4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215c868(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u16 t;

    iVar2                      = *data_0214fc88 * 0x10dcd + 1;
    *data_0214fc88             = iVar2;
    t                          = (u16) (((u32) iVar2 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = (u16) (t + 504);
    SwapByte(2, (u8 *) (param_1 + 0x97));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 8);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x3f, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x40, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x41, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x42, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x43, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x44, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x45, data_0213a6f0[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x46, data_0213a6f0[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x47, data_0213a6f0[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_020a1dd4(0x51);
}
