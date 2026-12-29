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

extern u32 *data_0214b484;
extern u8 data_021386c4[];
extern u8 *data_02154c9c;
extern u32 data_02136dc8[];
extern u32 data_02136db0[];
extern u32 data_02136d98[];
extern void func_02026bcc(u8 *);
extern void func_020254f0(u8 *);
extern void func_0202d5f0(u8 *, u32);
extern void func_02084980(s32, s32, void *);
extern void func_0202354c(u8 *);
extern void func_020f07bc(s32);

void func_ov002_0215c9d4(Obj *param_1) {
    s32 iVar3;
    s32 *piVar2;
    s16 sVar1;

    iVar3 = *data_0214b484 * 0x10dcd + 1;
    {
        u16 t = (u16) (((u32) iVar3 << 16) >> 31);
        sVar1 = (s16) (0x1f1 + t);
    }
    *data_0214b484   = iVar3;
    param_1->unk_152 = sVar1;
    param_1->unk_97  = 4;
    func_02026bcc((u8 *) param_1);
    func_020254f0((u8 *) param_1);
    func_0202d5f0((u8 *) param_1, ((Unk1 *) data_021386c4)->unk_1c);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x3f, (void *) data_02136dc8[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x40, (void *) data_02136dc8[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x41, (void *) data_02136dc8[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x42, (void *) data_02136db0[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x43, (void *) data_02136db0[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x44, (void *) data_02136db0[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x45, (void *) data_02136d98[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x46, (void *) data_02136d98[param_1->unk_88]);
    piVar2 = (s32 *) data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x47, (void *) data_02136d98[param_1->unk_88]);
    func_0202354c((u8 *) param_1);
    func_020f07bc(0x51);
}
