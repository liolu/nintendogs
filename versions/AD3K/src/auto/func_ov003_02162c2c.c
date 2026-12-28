/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164b8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern s32 *data_02151e84;
extern s32 *data_0215ec84;
extern u8 *data_0213c158[];
extern s32 data_0213da48[];
extern void func_02021cf4(u8 *p);
extern void func_02020b54(u8 *p);
extern void func_02028ad0(u8 *p, s32 a);
extern void func_0207c9f4(s32 a, s32 b, u8 *c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02162c2c(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u16 t;

    iVar2                      = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84             = iVar2;
    t                          = (u16) (((u32) iVar2 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = (u16) (t + 0x1f0);
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02021cf4(param_1);
    func_02020b54(param_1);
    func_02028ad0(param_1, data_0213da48[1]);
    piVar1 = data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x73, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x72, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215ec84;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x74, data_0213c158[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
