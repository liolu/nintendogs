/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216076c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 data_0214fc88;
extern u8 data_0213c010[];
extern u32 data_0215bd64;
extern u32 data_0213a720[];
extern u32 data_0213a708[];
extern u32 data_0213a6f0[];
extern void func_02026c94(s32 a);
extern void func_020255b8(s32 a);
extern void func_0202da70(s32 a, u32 b);
extern void func_0208192c(s32 a, s32 b, u32 c);
extern void func_02023600(s32 a);
extern void func_020a1dd4(s32 a);

void func_ov003_0216068c(s32 param_1) {
    s32 *piVar1;
    u16 bit;
    u8 *pBase;
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0x6b;
    piVar1                     = (s32 *) data_0214fc88;
    iVar2                      = *piVar1 * 0x10dcd + 1;
    *piVar1                    = iVar2;
    pBase                      = (u8 *) param_1 + 0x100;
    bit                        = ((iVar2 << 16) >> 31);
    *(s16 *) (0x54 + pBase)    = bit + 0x55;
    ((Obj *) param_1)->unk_97  = 4;
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, *(u32 *) (0x28 + data_0213c010));
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x3f, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x40, data_0213a720[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x41, data_0213a720[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x42, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x43, data_0213a708[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x44, data_0213a708[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x45, data_0213a6f0[*(s8 *) (0x88 + param_1)]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x46, data_0213a6f0[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bd64;
    iVar2  = 0 != piVar1 ? *piVar1 : 0;
    func_0208192c(iVar2, 0x47, data_0213a6f0[*(s8 *) (0x88 + param_1)]);
    func_02023600(param_1);
    func_020a1dd4(0x51);
}
