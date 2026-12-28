/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168888 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 data_0213da48[];
extern s32 *data_0215ec84;
extern u8 data_0213c188[];
extern u8 data_0213c11c[];
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, s32 v);
extern void func_0207c9f4(s32 a, s32 b, u8 *c);
extern void func_020a00f4(s32 a, s32 b);
extern void func_0201e660(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02166928(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;
    s32 idx;

    ((Obj *) param_1)->unk_152 = 0x68;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_1c);
    idx    = ((Obj *) param_1)->unk_88;
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0xf, *(u8 **) (data_0213c188 + idx * 4));
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x10, *(u8 **) (data_0213c11c + ((Obj *) param_1)->unk_88 * 4));
    func_020a00f4(0x1e, 0x7f);
    func_0201e660(param_1);
}
