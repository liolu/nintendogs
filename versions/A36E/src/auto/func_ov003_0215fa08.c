/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163a28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_021383f0[];
extern s32 *data_0215492c;
extern u8 data_02136b30[];
extern u8 data_02136ac4[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, s32 v);
extern void func_02080ad8(s32 a, s32 b, u8 *c);
extern void func_0209c27c(s32 a, s32 b);
extern void func_02023580(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215fa08(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;
    s32 idx;

    ((Obj *) param_1)->unk_152 = 0x68;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) data_021383f0)->unk_1c);
    idx    = ((Obj *) param_1)->unk_88;
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0xf, *(u8 **) (data_02136b30 + idx * 4));
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x10, *(u8 **) (data_02136ac4 + ((Obj *) param_1)->unk_88 * 4));
    func_0209c27c(0x1e, 0x7f);
    func_02023580(param_1);
}
