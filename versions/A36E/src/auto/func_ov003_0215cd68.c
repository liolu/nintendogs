/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160d88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    s16 unk_152;
} Obj;

extern u32 *data_0214b904;
extern u8 data_021383f0[];
extern u8 *data_0215492c;
extern u32 data_02136b00[];
extern u32 data_02136ae8[];
extern u32 data_02136ad0[];
extern void func_02026c14(u8 *);
extern void func_02025538(u8 *);
extern void func_0202d61c(u8 *, u32);
extern void func_02080ad8(s32, s32, void *);
extern void func_02023580(u8 *);
extern void func_0209edb4(s32);

void func_ov003_0215cd68(Obj *param_1) {
    s32 iVar3;
    s32 *piVar2;
    s16 sVar1;

    iVar3 = *data_0214b904 * 0x10dcd + 1;
    {
        u16 t = (u16) (((u32) iVar3 << 16) >> 31);
        sVar1 = (s16) (0x1f2 + t);
    }
    *data_0214b904   = iVar3;
    param_1->unk_152 = sVar1;
    param_1->unk_97  = 4;
    func_02026c14((u8 *) param_1);
    func_02025538((u8 *) param_1);
    func_0202d61c((u8 *) param_1, ((Unk1 *) data_021383f0)->unk_1c);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x3f, (void *) data_02136b00[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x40, (void *) data_02136b00[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x41, (void *) data_02136b00[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x42, (void *) data_02136ae8[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x43, (void *) data_02136ae8[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x44, (void *) data_02136ae8[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x45, (void *) data_02136ad0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x46, (void *) data_02136ad0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215492c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02080ad8(iVar3, 0x47, (void *) data_02136ad0[param_1->unk_88]);
    func_02023580((u8 *) param_1);
    func_0209edb4(0x51);
}
