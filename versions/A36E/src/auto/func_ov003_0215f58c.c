/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021635ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    u32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_021383f0;
extern u32 data_0215492c;
extern u32 data_02136b30;
extern u32 data_02136ac4;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, u32 n);
extern void func_02080ad8(u32 a, u32 b, u32 c);
extern void func_0209c27c(u32 a, u32 b);
extern void func_02023580(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215f58c(u8 *param_1) {
    u32 *piVar1;
    u32 iVar2;
    ((Obj *) param_1)->unk_152 = 0x1e7;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) &data_021383f0)->unk_34);
    piVar1 = *(u32 **) &data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 15, *(u32 *) ((u8 *) &data_02136b30 + (s32) (((Obj *) param_1)->unk_88) * 4));
    piVar1 = *(u32 **) &data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 16, *(u32 *) ((u8 *) &data_02136ac4 + (s32) (((Obj *) param_1)->unk_88) * 4));
    func_0209c27c(0x1e, 0x7f);
    func_02023580(param_1);
}
