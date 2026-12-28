/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021637e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_021383f0;
extern u32 data_0215492c;
extern u32 data_02136b30;
extern u32 data_02136ac4;
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, u32 a);
extern void func_02080ad8(s32 a, s32 b, void *c);
extern void func_0209c27c(s32 a, s32 b);
extern void func_02023580(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215f7c8(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;

    ((Obj *) param_1)->unk_152 = 107;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, param_1 + 151);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) &data_021383f0)->unk_28);
    piVar1 = *(s32 **) &data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 15, (void *) ((u32 *) &data_02136b30)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 16, (void *) ((u32 *) &data_02136ac4)[((Obj *) param_1)->unk_88]);
    func_0209c27c(30, 127);
    func_02023580(param_1);
}
