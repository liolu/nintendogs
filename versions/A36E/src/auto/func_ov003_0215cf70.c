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

extern u8 data_0214b904[];
extern u8 data_021383f0[];
extern u8 data_0215492c[];
extern u32 data_02136b00[];
extern u32 data_02136ae8[];
extern u32 data_02136ad0[];

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, u32 v);
extern void func_02080ad8(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0209edb4(u32 a);

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215cf70(u8 *param_1) {
    s32 iVar2;
    u32 bitv;
    u32 *piVar1;
    ((Obj *) param_1)->unk_152        = 0x4e;
    iVar2                             = *(s32 *) (*(u8 **) data_0214b904) * 0x10dcd + 1;
    *(s32 *) (*(u8 **) data_0214b904) = iVar2;
    bitv                              = (u16) (((u32) iVar2 << 16) >> 31);
    ((Obj *) param_1)->unk_154        = (u16) (bitv + 0x49);
    SwapOld(4, (u8 *) (param_1 + 0x97));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) data_021383f0)->unk_18);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x3f, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x40, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x41, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x42, data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x43, data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x44, data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x45, data_02136ad0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x46, data_02136ad0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215492c;

    iVar2 = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_02080ad8((u32) iVar2, 0x47, data_02136ad0[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
