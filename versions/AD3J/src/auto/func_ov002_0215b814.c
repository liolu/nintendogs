/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
    u8 unk_89[0x27];
    u8 unk_97;
    u8 unk_98[0x9e];
    s16 unk_152;
} Obj;

extern u32 *data_0214a674;
extern u8 data_02137930[];
extern u8 *data_02156a44;
extern u32 data_02136034[];
extern u32 data_0213601c[];
extern u32 data_02136004[];
extern void func_02030544(u8 *);
extern void func_0202ee68(u8 *);
extern void func_02036f68(u8 *, u32);
extern void func_020bf9a4(s32, s32, void *);
extern void func_0202cec4(u8 *);
extern void func_0200ecb4(s32);

void func_ov002_0215b814(Obj *param_1) {
    s32 iVar3;
    s32 *piVar2;
    s16 sVar1;

    iVar3 = *data_0214a674 * 0x10dcd + 1;
    {
        u16 t = (u16) (((u32) iVar3 << 16) >> 31);
        sVar1 = (s16) (0x1f1 + t);
    }
    *data_0214a674   = iVar3;
    param_1->unk_152 = sVar1;
    param_1->unk_97  = 4;
    func_02030544((u8 *) param_1);
    func_0202ee68((u8 *) param_1);
    func_02036f68((u8 *) param_1, ((Unk1 *) data_02137930)->unk_1c);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x3f, (void *) data_02136034[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x40, (void *) data_02136034[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x41, (void *) data_02136034[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x42, (void *) data_0213601c[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x43, (void *) data_0213601c[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x44, (void *) data_0213601c[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x45, (void *) data_02136004[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x46, (void *) data_02136004[param_1->unk_88]);
    piVar2 = (s32 *) data_02156a44;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x47, (void *) data_02136004[param_1->unk_88]);
    func_0202cec4((u8 *) param_1);
    func_0200ecb4(0x51);
}
