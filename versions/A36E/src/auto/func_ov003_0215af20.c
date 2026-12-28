/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ef40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_0214b904;
extern u32 data_021383f0;
extern u32 data_0215492c;
extern u32 data_02136b00;
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, u32 a);
extern void func_02080ad8(s32 a, s32 b, void *c);
extern void func_02023580(u8 *p);
extern void func_0209edb4(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215af20(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u32 t;

    iVar2                             = *(s32 *) *(u32 **) &data_0214b904 * 0x10dcd + 1;
    *(s32 *) *(u32 **) &data_0214b904 = iVar2;
    t                                 = ((u32) iVar2 << 16) >> 31;
    ((Obj *) param_1)->unk_152        = (u16) ((u16) t + 504);
    SwapByte(4, param_1 + 151);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) &data_021383f0)->unk_38);
    piVar1 = *(s32 **) &data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x73, (void *) ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x72, (void *) ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x74, (void *) ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(81);
}
