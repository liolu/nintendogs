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

extern u32 *data_0214f384;
extern u8 data_0213b770[];
extern u32 *data_0215bc94;
extern u32 data_02139e80[];
extern void func_02026c24(u32 p);
extern void func_02025548(u32 p);
extern void func_0202da00(u32 p, u32 q);
extern void func_0208170c(u32 a, u32 b, u32 c);
extern void func_02023590(u32 p);
extern void func_020a1b40(u32 v);

void func_ov003_0215f518(Obj *param_1) {
    s32 iVar3;
    s32 sVar1;
    u32 *piVar2;

    sVar1            = 0x1f2;
    iVar3            = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384   = iVar3;
    param_1->unk_152 = (u16) (sVar1 + (u16) (((u32) iVar3 << 16) >> 31));
    param_1->unk_97  = 4;
    func_02026c24((u32) param_1);
    func_02025548((u32) param_1);
    func_0202da00((u32) param_1, ((Unk1 *) data_0213b770)->unk_1c);
    piVar2 = data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x73, data_02139e80[param_1->unk_88]);
    piVar2 = data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x72, data_02139e80[param_1->unk_88]);
    piVar2 = data_0215bc94;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208170c(iVar3, 0x74, data_02139e80[param_1->unk_88]);
    func_02023590((u32) param_1);
    func_020a1b40(0x51);
}
