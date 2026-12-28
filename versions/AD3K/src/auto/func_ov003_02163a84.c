/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021659e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern s32 data_02151e84;
extern s32 data_0213da48;
extern s32 data_0215ec84;
extern s32 data_0213c158;
extern s32 data_0213c140;
extern s32 data_0213c128;
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, s32 v);
extern void func_0207c9f4(s32 a, s32 b, void *c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

void func_ov003_02163a84(Obj *param_1) {
    s32 iVar2;
    s32 *piVar1;
    s32 *P;
    s32 kk;

    P                = *(s32 **) &data_02151e84;
    kk               = 0x10dcd;
    iVar2            = *P;
    iVar2            = iVar2 * kk + 1;
    *P               = iVar2;
    param_1->unk_152 = 500 + (u16) (((u32) iVar2 << 16) >> 31);
    param_1->unk_97  = 4;
    func_02021cf4((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_02028ad0((u8 *) param_1, ((Unk1 *) &data_0213da48)->unk_20);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x3f, (void *) ((s32 *) &data_0213c158)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x40, (void *) ((s32 *) &data_0213c158)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x41, (void *) ((s32 *) &data_0213c158)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x42, (void *) ((s32 *) &data_0213c140)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x43, (void *) ((s32 *) &data_0213c140)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x44, (void *) ((s32 *) &data_0213c140)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x45, (void *) ((s32 *) &data_0213c128)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x46, (void *) ((s32 *) &data_0213c128)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x47, (void *) ((s32 *) &data_0213c128)[param_1->unk_88]);
    func_0201e660((u8 *) param_1);
    func_020a2c48(0x51);
}
