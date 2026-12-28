/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215fd2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern s32 *data_0214b904;
extern s32 *data_0215492c;
extern u8 *data_02136b00[];
extern s32 data_021383f0[];
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d61c(u8 *p, s32 a);
extern void func_02080ad8(s32 a, s32 b, u8 *c);
extern void func_02023580(u8 *p);
extern void func_0209edb4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215bd0c(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u16 t;

    iVar2                      = *data_0214b904 * 0x10dcd + 1;
    *data_0214b904             = iVar2;
    t                          = (u16) (((u32) iVar2 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = (u16) (t + 0x1f0);
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d61c(param_1, data_021383f0[1]);
    piVar1 = data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x73, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x72, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x74, data_02136b00[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
