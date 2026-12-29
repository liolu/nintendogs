/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
    u8 unk_89[0x27];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
} Obj;

extern u32 *data_0214b484;
extern u8 data_021386c4[];
extern u32 *data_02154c9c;
extern u32 data_02136dc8[];
extern void func_02026bcc(u32 p);
extern void func_020254f0(u32 p);
extern void func_0202d5f0(u32 p, u32 q);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_0202354c(u32 p);
extern void func_020f07bc(u32 v);

void func_ov002_0215b2f8(Obj *param_1) {
    s32 iVar3;
    s32 sVar1;
    u32 *piVar2;

    sVar1            = 0x1f1;
    iVar3            = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484   = iVar3;
    param_1->unk_152 = (u16) (sVar1 + (u16) (((u32) iVar3 << 16) >> 31));
    param_1->unk_97  = 4;
    func_02026bcc((u32) param_1);
    func_020254f0((u32) param_1);
    func_0202d5f0((u32) param_1, ((Unk1 *) data_021386c4)->unk_1c);
    piVar2 = data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x73, data_02136dc8[param_1->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x72, data_02136dc8[param_1->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02084980(iVar3, 0x74, data_02136dc8[param_1->unk_88]);
    func_0202354c((u32) param_1);
    func_020f07bc(0x51);
}
