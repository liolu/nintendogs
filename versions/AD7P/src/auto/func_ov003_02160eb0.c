/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160f90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 data_0214fc88[];
extern u8 data_0213c010[];
extern u8 data_0215bd64[];
extern u32 data_0213a720[];
extern u32 data_0213a708[];
extern u32 data_0213a6f0[];

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 v);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_020a1dd4(u32 a);

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02160eb0(u8 *param_1) {
    s32 iVar2;
    u32 bitv;
    u32 *piVar1;
    ((Obj *) param_1)->unk_152        = 0x4e;
    iVar2                             = *(s32 *) (*(u8 **) data_0214fc88) * 0x10dcd + 1;
    *(s32 *) (*(u8 **) data_0214fc88) = iVar2;
    bitv                              = (u16) (((u32) iVar2 << 16) >> 31);
    ((Obj *) param_1)->unk_154        = (u16) (bitv + 0x49);
    SwapOld(4, (u8 *) (param_1 + 0x97));
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) data_0213c010)->unk_18);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x3f, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x40, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x41, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x42, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x43, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x44, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x45, data_0213a6f0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x46, data_0213a6f0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215bd64;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0208192c((u32) iVar2, 0x47, data_0213a6f0[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_020a1dd4(0x51);
}
