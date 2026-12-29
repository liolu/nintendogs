/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216076c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x27];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
} Obj;

extern u32 data_0214a674;
extern u8 data_02137930[];
extern u32 data_02156a44;
extern u32 data_02136034[];
extern u32 data_0213601c[];
extern u32 data_02136004[];
extern void func_02030544(s32 a);
extern void func_0202ee68(s32 a);
extern void func_02036f68(s32 a, u32 b);
extern void func_020bf9a4(s32 a, s32 b, u32 c);
extern void func_0202cec4(s32 a);
extern void func_0200ecb4(s32 a);

void func_ov002_0215b1f4(s32 param_1) {
    s32 *piVar1;
    u16 bit;
    u8 *pBase;
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0x6b;
    piVar1                     = (s32 *) data_0214a674;
    iVar2                      = *piVar1 * 0x10dcd + 1;
    *piVar1                    = iVar2;
    pBase                      = (u8 *) param_1 + 0x100;
    bit                        = ((iVar2 << 16) >> 31);
    *(s16 *) (0x52 + pBase)    = bit + 0x55;
    ((Obj *) param_1)->unk_97  = 4;
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_02036f68(param_1, *(u32 *) (0x28 + data_02137930));
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x3f, data_02136034[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x40, data_02136034[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x41, data_02136034[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x42, data_0213601c[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x43, data_0213601c[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x44, data_0213601c[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x45, data_02136004[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x46, data_02136004[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02156a44;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x47, data_02136004[*(s8 *) (0x88 + param_1)]);
    func_0202cec4(param_1);
    func_0200ecb4(0x51);
}
