/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162b48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 *data_0214f384;
extern u8 data_0213b770[];
extern u8 *data_0215bc94;
extern u32 data_02139e80[];
extern u32 data_02139e68[];
extern u32 data_02139e50[];
extern void func_02026c24(u8 *);
extern void func_02025548(u8 *);
extern void func_0202da00(u8 *, u32);
extern void func_0208170c(s32, s32, void *);
extern void func_02023590(u8 *);
extern void func_020a1b40(s32);

void func_ov003_02160be8(Obj *param_1) {
    s32 iVar3;
    s32 *piVar2;
    s16 sVar1;

    iVar3 = *data_0214f384 * 0x10dcd + 1;
    {
        u16 t = (u16) (((u32) iVar3 << 16) >> 31);
        sVar1 = (s16) (0x1f2 + t);
    }
    *data_0214f384   = iVar3;
    param_1->unk_152 = sVar1;
    param_1->unk_97  = 4;
    func_02026c24((u8 *) param_1);
    func_02025548((u8 *) param_1);
    func_0202da00((u8 *) param_1, ((Unk1 *) data_0213b770)->unk_1c);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x3f, (void *) data_02139e80[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x40, (void *) data_02139e80[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x41, (void *) data_02139e80[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x42, (void *) data_02139e68[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x43, (void *) data_02139e68[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x44, (void *) data_02139e68[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x45, (void *) data_02139e50[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x46, (void *) data_02139e50[param_1->unk_88]);
    piVar2 = (s32 *) data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x47, (void *) data_02139e50[param_1->unk_88]);
    func_02023590((u8 *) param_1);
    func_020a1b40(0x51);
}
