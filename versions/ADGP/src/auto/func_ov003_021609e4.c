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

extern s32 data_0214f384;
extern s32 data_0213b770;
extern s32 data_0215bc94;
extern s32 data_02139e80;
extern s32 data_02139e68;
extern s32 data_02139e50;
extern void func_02026c24(u8 *p);
extern void func_02025548(u8 *p);
extern void func_0202da00(u8 *p, s32 v);
extern void func_0208170c(s32 a, s32 b, void *c);
extern void func_02023590(u8 *p);
extern void func_020a1b40(s32 a);

void func_ov003_021609e4(Obj *param_1) {
    s32 iVar2;
    s32 *piVar1;
    s32 *P;
    s32 kk;

    P                = *(s32 **) &data_0214f384;
    kk               = 0x10dcd;
    iVar2            = *P;
    iVar2            = iVar2 * kk + 1;
    *P               = iVar2;
    param_1->unk_152 = 500 + (u16) (((u32) iVar2 << 16) >> 31);
    param_1->unk_97  = 4;
    func_02026c24((u8 *) param_1);
    func_02025548((u8 *) param_1);
    func_0202da00((u8 *) param_1, ((Unk1 *) &data_0213b770)->unk_20);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x3f, (void *) ((s32 *) &data_02139e80)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x40, (void *) ((s32 *) &data_02139e80)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x41, (void *) ((s32 *) &data_02139e80)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x42, (void *) ((s32 *) &data_02139e68)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x43, (void *) ((s32 *) &data_02139e68)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x44, (void *) ((s32 *) &data_02139e68)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x45, (void *) ((s32 *) &data_02139e50)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x46, (void *) ((s32 *) &data_02139e50)[param_1->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x47, (void *) ((s32 *) &data_02139e50)[param_1->unk_88]);
    func_02023590((u8 *) param_1);
    func_020a1b40(0x51);
}
