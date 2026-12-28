/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ebc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_02159ef4;
extern u32 data_02138530;
extern u32 data_021384c4;
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(s32 a, u32 b, u32 c);
extern void func_0208d438(u32 a, u32 b);
extern void func_02023580(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215cc68(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) param_1)->unk_152 = 79;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 4);
    piVar1 = *(s32 **) &data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 15, ((u32 *) &data_02138530)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 16, ((u32 *) &data_021384c4)[((Obj *) param_1)->unk_88]);
    func_0208d438(30, 127);
    func_02023580(param_1);
}
