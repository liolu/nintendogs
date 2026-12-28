/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215e0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, u32 n);
extern void func_0208192c(s32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 a);

void func_ov003_0215c170(u8 *param_1) {
    s32 iVar3;
    s32 *piVar2;
    u16 bit;

    iVar3                      = *(s32 *) data_0214fb88 * 0x10dcd + 1;
    *(s32 *) data_0214fb88     = iVar3;
    bit                        = (u16) ((u32) (iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = 0x1f2 + bit;
    param_1[151]               = 2;
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 5);
    piVar2 = data_0215ba70;
    func_0208192c(piVar2 != 0 ? *piVar2 : 0, 0x73, data_0213a620[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    func_0208192c(piVar2 != 0 ? *piVar2 : 0, 0x72, data_0213a620[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ba70;
    func_0208192c(piVar2 != 0 ? *piVar2 : 0, 0x74, data_0213a620[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_021189f0(0x51);
}
