/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162320 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    s16 unk_154;
} Obj;
extern u8 data_0214fb88[];
extern u8 data_0213bf10[];
extern u8 data_0215ba70[];
extern u32 data_0213a620[];
extern u32 data_0213a608[];
extern u32 data_0213a5f0[];
extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, s32 a);
extern void func_0208192c(s32 a, s32 b, void *c);
extern void func_02023600(u8 *p);
extern void func_021189f0(s32 a);

void func_ov003_021603c0(u8 *param_1) {
    u32 *pc;
    u32 cnt;
    u32 *piVar1;
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0x6c;
    pc                         = *(u32 **) data_0214fb88;
    cnt                        = *pc * 0x10dcd + 1;
    *pc                        = cnt;
    {
        u16 bit                    = (u16) ((u32) (cnt << 16) >> 31);
        ((Obj *) param_1)->unk_154 = (s16) (0x51 + bit);
    }
    param_1[151] = 4;
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) data_0213bf10)->unk_2c);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x3f, (void *) data_0213a620[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x40, (void *) data_0213a620[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x41, (void *) data_0213a620[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x42, (void *) data_0213a608[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x43, (void *) data_0213a608[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x44, (void *) data_0213a608[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x45, (void *) data_0213a5f0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x46, (void *) data_0213a5f0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x47, (void *) data_0213a5f0[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_021189f0(0x51);
}
