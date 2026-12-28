/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021619d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 *data_0214fb88;
extern s32 *data_0215ba70;
extern u32 data_0213a620[];
extern u32 data_0213bf10[];
extern void func_02026c94(u8 *p);
extern void func_02025af4(u8 *p);
extern void func_0202da70(u8 *p, u32 n);
extern void func_0208192c(s32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 a);

void func_ov003_0215fa78(Obj *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u16 bit;

    param_1->unk_152        = 40;
    iVar2                   = *(s32 *) data_0214fb88 * 0x10dcd + 1;
    *(s32 *) data_0214fb88  = iVar2;
    bit                     = (u16) ((u32) (iVar2 << 16) >> 31);
    param_1->unk_154        = 0x4d + bit;
    *((u8 *) param_1 + 151) = 4;
    func_02026c94((u8 *) param_1);
    func_02025af4((u8 *) param_1);
    func_0202da70((u8 *) param_1, ((Unk1 *) data_0213bf10)->unk_08);
    piVar1 = data_0215ba70;
    func_0208192c(piVar1 != 0 ? *piVar1 : 0, 0x73, data_0213a620[param_1->unk_88]);
    piVar1 = data_0215ba70;
    func_0208192c(piVar1 != 0 ? *piVar1 : 0, 0x72, data_0213a620[param_1->unk_88]);
    piVar1 = data_0215ba70;
    func_0208192c(piVar1 != 0 ? *piVar1 : 0, 0x74, data_0213a620[param_1->unk_88]);
    func_02023600((u8 *) param_1);
    func_021189f0(0x51);
}
