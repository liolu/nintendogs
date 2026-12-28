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

extern u32 data_02139dd0;
extern u32 data_0215a02c;
extern u32 data_02138510;
extern u32 data_021384a4;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, u32 n);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_0208d438(u32 a, u32 b);
extern void func_02023580(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216164c(u8 *param_1) {
    u32 *piVar1;
    u32 iVar2;
    ((Obj *) param_1)->unk_152 = 0x1e7;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, ((Unk1 *) &data_02139dd0)->unk_34);
    piVar1 = *(u32 **) &data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 15, *(u32 *) ((u8 *) &data_02138510 + (s32) (((Obj *) param_1)->unk_88) * 4));
    piVar1 = *(u32 **) &data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 16, *(u32 *) ((u8 *) &data_021384a4 + (s32) (((Obj *) param_1)->unk_88) * 4));
    func_0208d438(0x1e, 0x7f);
    func_02023580(param_1);
}
