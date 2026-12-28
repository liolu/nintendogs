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

extern u32 *data_0214fb88;
extern u8 data_0213bf10[];
extern u8 *data_0215ba70;
extern u32 data_0213a620[];
extern u32 data_0213a608[];
extern u32 data_0213a5f0[];
extern void func_02026c94(u8 *);
extern void func_020255b8(u8 *);
extern void func_0202da70(u8 *, u32);
extern void func_0208192c(s32, s32, void *);
extern void func_02023600(u8 *);
extern void func_021189f0(s32);

void func_ov003_02160be8(Obj *param_1) {
    s32 iVar3;
    s32 *piVar2;
    s16 sVar1;

    iVar3 = *data_0214fb88 * 0x10dcd + 1;
    {
        u16 t = (u16) (((u32) iVar3 << 16) >> 31);
        sVar1 = (s16) (0x1f2 + t);
    }
    *data_0214fb88   = iVar3;
    param_1->unk_152 = sVar1;
    param_1->unk_97  = 4;
    func_02026c94((u8 *) param_1);
    func_020255b8((u8 *) param_1);
    func_0202da70((u8 *) param_1, ((Unk1 *) data_0213bf10)->unk_1c);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x3f, (void *) data_0213a620[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x40, (void *) data_0213a620[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x41, (void *) data_0213a620[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x42, (void *) data_0213a608[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x43, (void *) data_0213a608[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x44, (void *) data_0213a608[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x45, (void *) data_0213a5f0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x46, (void *) data_0213a5f0[param_1->unk_88]);
    piVar2 = (s32 *) data_0215ba70;
    iVar3  = piVar2 != 0 ? *piVar2 : 0;
    func_0208192c(iVar3, 0x47, (void *) data_0213a5f0[param_1->unk_88]);
    func_02023600((u8 *) param_1);
    func_021189f0(0x51);
}
