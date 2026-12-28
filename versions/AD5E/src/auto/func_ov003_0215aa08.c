/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215c948 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern s32 *data_0214daa4;
extern s32 *data_02159ef4;
extern u8 *data_02138500[];
extern u8 *data_021384e8[];
extern u8 *data_021384d0[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, s32 a);
extern void func_02081208(s32 a, s32 b, u8 *c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215aa08(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u16 t;

    iVar2                      = *data_0214daa4 * 0x10dcd + 1;
    *data_0214daa4             = iVar2;
    t                          = (u16) (((u32) iVar2 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = (u16) (t + 504);
    SwapByte(2, (u8 *) (param_1 + 0x97));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 8);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x3f, data_02138500[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x40, data_02138500[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x41, data_02138500[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x42, data_021384e8[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x43, data_021384e8[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x44, data_021384e8[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x45, data_021384d0[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x46, data_021384d0[((Obj *) param_1)->unk_88]);
    piVar1 = data_02159ef4;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x47, data_021384d0[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
