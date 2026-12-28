/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216076c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 data_0214b904;
extern u8 data_021383f0[];
extern u32 data_0215492c;
extern u32 data_02136b00[];
extern u32 data_02136ae8[];
extern u32 data_02136ad0[];
extern void func_02026c14(s32 a);
extern void func_02025538(s32 a);
extern void func_0202d61c(s32 a, u32 b);
extern void func_02080ad8(s32 a, s32 b, u32 c);
extern void func_02023580(s32 a);
extern void func_0209edb4(s32 a);

void func_ov003_0215c74c(s32 param_1) {
    s32 *piVar1;
    u16 bit;
    u8 *pBase;
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0x6b;
    piVar1                     = (s32 *) data_0214b904;
    iVar2                      = *piVar1 * 0x10dcd + 1;
    *piVar1                    = iVar2;
    pBase                      = (u8 *) param_1 + 0x100;
    bit                        = ((iVar2 << 16) >> 31);
    *(s16 *) (0x54 + pBase)    = bit + 0x55;
    ((Obj *) param_1)->unk_97  = 4;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, *(u32 *) (0x28 + data_021383f0));
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x3f, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x40, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x41, data_02136b00[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x42, data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x43, data_02136ae8[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x44, data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x45, data_02136ad0[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x46, data_02136ad0[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x47, data_02136ad0[*(s8 *) (0x88 + param_1)]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
