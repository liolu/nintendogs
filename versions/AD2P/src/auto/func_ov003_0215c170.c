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

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202da00(u8 *p, u32 n);
extern void func_0208170c(s32 a, u32 b, u32 c);
extern void func_02023590(u8 *p);
extern void func_020a1b40(u32 a);

void func_ov003_0215c170(u8 *param_1) {
    s32 iVar3;
    s32 *piVar2;
    u16 bit;

    iVar3                      = *(s32 *) data_0214f384 * 0x10dcd + 1;
    *(s32 *) data_0214f384     = iVar3;
    bit                        = (u16) ((u32) (iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = 0x1f2 + bit;
    param_1[151]               = 2;
    func_020264f4(param_1);
    func_020255a4(param_1);
    func_0202da00(param_1, 5);
    piVar2 = data_0215bc94;
    func_0208170c(piVar2 != 0 ? *piVar2 : 0, 0x73, data_02139e80[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    func_0208170c(piVar2 != 0 ? *piVar2 : 0, 0x72, data_02139e80[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    func_0208170c(piVar2 != 0 ? *piVar2 : 0, 0x74, data_02139e80[((Obj *) param_1)->unk_88]);
    func_02023590(param_1);
    func_020a1b40(0x51);
}
