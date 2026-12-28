/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d140 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 *data_0214fc88;
extern u32 *data_0215bd64;
extern u32 data_0213a720[];
extern u32 data_0213a708[];
extern u32 data_0213a6f0[];
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, s32 v);
extern void func_0208192c(s32 a, s32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_020a1dd4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215d060(u8 *param_1) {
    u32 *piVar2;
    s32 iVar3;
    u8 *q;

    ((Obj *) param_1)->unk_152 = 79;
    q                          = data_0214fc88;
    iVar3                      = *(s32 *) q * 0x10dcd + 1;
    *(s32 *) q                 = iVar3;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (iVar3 << 16) >> 31) + 73);
    SwapByte(2, param_1 + 151);
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 4);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 63, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 64, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 65, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 66, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 67, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 68, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 69, data_0213a6f0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 70, data_0213a6f0[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bd64;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0208192c(iVar3, 71, data_0213a6f0[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_020a1dd4(81);
}
