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

extern u32 data_0214b484;
extern u8 data_021386c4[];
extern u32 data_02154c9c;
extern u32 data_02136dc8[];
extern u32 data_02136db0[];
extern u32 data_02136d98[];
extern void func_02026bcc(s32 a);
extern void func_020254f0(s32 a);
extern void func_0202d5f0(s32 a, u32 b);
extern void func_02084980(s32 a, s32 b, u32 c);
extern void func_0202354c(s32 a);
extern void func_020f07bc(s32 a);

void func_ov002_0215c3b4(s32 param_1) {
    s32 *piVar1;
    u16 bit;
    u8 *pBase;
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0x6b;
    piVar1                     = (s32 *) data_0214b484;
    iVar2                      = *piVar1 * 0x10dcd + 1;
    *piVar1                    = iVar2;
    pBase                      = (u8 *) param_1 + 0x100;
    bit                        = ((iVar2 << 16) >> 31);
    *(s16 *) (0x52 + pBase)    = bit + 0x55;
    ((Obj *) param_1)->unk_97  = 4;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, *(u32 *) (0x28 + data_021386c4));
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 0x3f, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_02084980(iVar2, 0x40, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 0x41, data_02136dc8[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 0x42, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 0x43, data_02136db0[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 0x44, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 0x45, data_02136d98[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 0x46, data_02136d98[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_02084980(iVar2, 0x47, data_02136d98[*(s8 *) (0x88 + param_1)]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
