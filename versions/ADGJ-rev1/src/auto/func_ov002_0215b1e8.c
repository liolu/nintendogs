/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f04c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
} Obj;

extern u32 *data_0214b484;
extern s32 *data_02154c9c;
extern u32 data_02136dc8[];
extern u32 data_021386c4[];
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 n);
extern void func_02084980(s32 a, u32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 a);

void func_ov002_0215b1e8(u8 *param_1) {
    s32 iVar3;
    s32 *piVar2;
    u16 bit;

    iVar3                      = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484             = iVar3;
    bit                        = (u16) ((u32) (iVar3 << 16) >> 31);
    ((Obj *) param_1)->unk_152 = 0x1f3 + bit;
    param_1[0xb0]              = 4;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_34);
    piVar2 = data_02154c9c;
    func_02084980(piVar2 != 0 ? *piVar2 : 0, 0x73, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    func_02084980(piVar2 != 0 ? *piVar2 : 0, 0x72, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    func_02084980(piVar2 != 0 ? *piVar2 : 0, 0x74, data_02136dc8[((Obj *) param_1)->unk_88]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
