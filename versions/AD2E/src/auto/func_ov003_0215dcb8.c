/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215fc18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_0214da84;
extern s32 *data_0215a02c;
extern u32 data_021384e0[];
extern u32 data_02139dd0[];
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, u32 n);
extern void func_02081208(s32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

void func_ov003_0215dcb8(Obj *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u16 bit;

    param_1->unk_152        = 40;
    iVar2                   = *(s32 *) data_0214da84 * 0x10dcd + 1;
    *(s32 *) data_0214da84  = iVar2;
    bit                     = (u16) ((u32) (iVar2 << 16) >> 31);
    param_1->unk_154        = 0x4d + bit;
    *((u8 *) param_1 + 151) = 4;
    func_02026c14((u8 *) param_1);
    func_02025a74((u8 *) param_1);
    func_0202d6e0((u8 *) param_1, ((Unk1 *) data_02139dd0)->unk_08);
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 0x73, data_021384e0[param_1->unk_88]);
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 0x72, data_021384e0[param_1->unk_88]);
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 0x74, data_021384e0[param_1->unk_88]);
    func_02023580((u8 *) param_1);
    func_0208ff8c(0x51);
}
