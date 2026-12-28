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

extern u32 *data_0214da84;
extern u8 data_02139dd0[];
extern u8 *data_0215a070;
extern u32 data_021384e0[];
extern u32 data_021384c8[];
extern u32 data_021384b0[];
extern void func_02026c14(u8 *);
extern void func_02025538(u8 *);
extern void func_0202d6e0(u8 *, u32);
extern void func_02081208(s32, s32, void *);
extern void func_02023580(u8 *);
extern void func_0208ff8c(s32);

void func_ov003_0215ee28(Obj *param_1) {
    s32 iVar3;
    s32 *piVar2;
    s16 sVar1;

    iVar3 = *data_0214da84 * 0x10dcd + 1;
    {
        u16 t = (u16) (((u32) iVar3 << 16) >> 31);
        sVar1 = (s16) (0x1f2 + t);
    }
    *data_0214da84   = iVar3;
    param_1->unk_152 = sVar1;
    param_1->unk_97  = 4;
    func_02026c14((u8 *) param_1);
    func_02025538((u8 *) param_1);
    func_0202d6e0((u8 *) param_1, ((Unk1 *) data_02139dd0)->unk_1c);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x3f, (void *) data_021384e0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x40, (void *) data_021384e0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x41, (void *) data_021384e0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x42, (void *) data_021384c8[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x43, (void *) data_021384c8[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x44, (void *) data_021384c8[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x45, (void *) data_021384b0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x46, (void *) data_021384b0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215a070;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x47, (void *) data_021384b0[param_1->unk_88]);
    func_02023580((u8 *) param_1);
    func_0208ff8c(0x51);
}
