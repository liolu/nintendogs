/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f04c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 *data_0214b904;
extern s32 *data_0215492c;
extern u32 data_02136b00[];
extern u32 data_021383f0[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, u32 n);
extern void func_02080ad8(s32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0209edb4(u32 a);

void func_ov003_0215b02c(u8 *param_1) {
    s32 iVar3;
    s32 *piVar2;
    u16 bit;

    iVar3                      = *data_0214b904 * 0x10dcd + 1;
    *data_0214b904             = iVar3;
    bit                        = (u16) ((u32) (iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = 0x1f6 + bit;
    param_1[151]               = 4;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) data_021383f0)->unk_34);
    piVar2 = data_0215492c;
    func_02080ad8(piVar2 != 0 ? *piVar2 : 0, 0x73, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215492c;
    func_02080ad8(piVar2 != 0 ? *piVar2 : 0, 0x72, data_02136b00[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215492c;
    func_02080ad8(piVar2 != 0 ? *piVar2 : 0, 0x74, data_02136b00[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
