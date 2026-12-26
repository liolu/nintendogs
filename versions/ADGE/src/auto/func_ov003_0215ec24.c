/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160b84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    s16 unk_152;
} Obj;

extern s32 data_0214da84;
extern s32 data_02139dd0;
extern s32 data_0215a02c;
extern s32 data_021384e0;
extern s32 data_021384c8;
extern s32 data_021384b0;
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern void func_02081208(s32 a, s32 b, void *c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

void func_ov003_0215ec24(Obj *param_1) {
    s32 iVar2;
    s32 *piVar1;
    s32 *P;
    s32 kk;

    P                = *(s32 **) &data_0214da84;
    kk               = 0x10dcd;
    iVar2            = *P;
    iVar2            = iVar2 * kk + 1;
    *P               = iVar2;
    param_1->unk_152 = 500 + (u16) (((u32) iVar2 << 16) >> 31);
    param_1->unk_97  = 4;
    func_02026c14((u8 *) param_1);
    func_02025538((u8 *) param_1);
    func_0202d6e0((u8 *) param_1, ((Unk1 *) &data_02139dd0)->unk_20);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x3f, (void *) ((s32 *) &data_021384e0)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x40, (void *) ((s32 *) &data_021384e0)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x41, (void *) ((s32 *) &data_021384e0)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x42, (void *) ((s32 *) &data_021384c8)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x43, (void *) ((s32 *) &data_021384c8)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x44, (void *) ((s32 *) &data_021384c8)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x45, (void *) ((s32 *) &data_021384b0)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x46, (void *) ((s32 *) &data_021384b0)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x47, (void *) ((s32 *) &data_021384b0)[param_1->unk_88]);
    func_02023580((u8 *) param_1);
    func_0208ff8c(0x51);
}
