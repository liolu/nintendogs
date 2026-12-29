/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215de8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
} Obj;

extern u32 *data_0214a674;
extern s32 *data_02156a44;
extern u32 data_02136034[];
extern u32 data_02137930[];
extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02036f68(u8 *p, u32 n);
extern void func_020bf9a4(s32 a, u32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(u32 a);

void func_ov002_021599b8(u8 *param_1) {
    s32 iVar3;
    s32 *piVar2;
    u16 bit;

    iVar3                      = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674             = iVar3;
    bit                        = (u16) ((u32) (iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = 0x1f7 + bit;
    param_1[0xb0]               = 4;
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_02036f68(param_1, ((Unk1 *) data_02137930)->unk_34);
    piVar2 = data_02156a44;
    func_020bf9a4(piVar2 != 0 ? *piVar2 : 0, 0x73, data_02136034[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    func_020bf9a4(piVar2 != 0 ? *piVar2 : 0, 0x72, data_02136034[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    func_020bf9a4(piVar2 != 0 ? *piVar2 : 0, 0x74, data_02136034[((Obj *) param_1)->unk_88]);
    func_0202cec4(param_1);
    func_0200ecb4(0x51);
}
