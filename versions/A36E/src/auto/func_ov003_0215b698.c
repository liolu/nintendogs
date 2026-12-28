/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215f6b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 *data_0214b904;
extern u8 data_021383f0[];
extern u32 *data_0215492c;
extern u32 data_02136b00[];
extern void func_02026c14(u32 p);
extern void func_02025538(u32 p);
extern void func_0202d61c(u32 p, u32 q);
extern void func_02080ad8(u32 a, u32 b, u32 c);
extern void func_02023580(u32 p);
extern void func_0209edb4(u32 v);

void func_ov003_0215b698(Obj *param_1) {
    s32 iVar3;
    s32 sVar1;
    u32 *piVar2;

    sVar1            = 0x1f2;
    iVar3            = *data_0214b904 * 0x10dcd + 1;
    *data_0214b904   = iVar3;
    param_1->unk_152 = (u16) (sVar1 + (u16) (((u32) iVar3 << 16) >> 31));
    param_1->unk_97  = 4;
    func_02026c14((u32) param_1);
    func_02025538((u32) param_1);
    func_0202d61c((u32) param_1, ((Unk1 *) data_021383f0)->unk_1c);
    piVar2 = data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x73, data_02136b00[param_1->unk_88]);
    piVar2 = data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x72, data_02136b00[param_1->unk_88]);
    piVar2 = data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x74, data_02136b00[param_1->unk_88]);
    func_02023580((u32) param_1);
    func_0209edb4(0x51);
}
