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

extern u32 *data_0214daa4;
extern u8 data_02139df0[];
extern u32 *data_02159ef4;
extern u32 data_02138500[];
extern void func_02026c14(u32 p);
extern void func_02025538(u32 p);
extern void func_0202d6e0(u32 p, u32 q);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u32 p);
extern void func_0208ff8c(u32 v);

void func_ov003_0215d778(Obj *param_1) {
    s32 iVar3;
    s32 sVar1;
    u32 *piVar2;

    sVar1            = 0x1f2;
    iVar3            = *data_0214daa4 * 0x10dcd + 1;
    *data_0214daa4   = iVar3;
    param_1->unk_152 = (u16) (sVar1 + (u16) (((u32) iVar3 << 16) >> 31));
    param_1->unk_97  = 4;
    func_02026c14((u32) param_1);
    func_02025538((u32) param_1);
    func_0202d6e0((u32) param_1, ((Unk1 *) data_02139df0)->unk_1c);
    piVar2 = data_02159ef4;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x73, data_02138500[param_1->unk_88]);
    piVar2 = data_02159ef4;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x72, data_02138500[param_1->unk_88]);
    piVar2 = data_02159ef4;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x74, data_02138500[param_1->unk_88]);
    func_02023580((u32) param_1);
    func_0208ff8c(0x51);
}
