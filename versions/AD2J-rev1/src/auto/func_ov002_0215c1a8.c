/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
    s16 unk_154;
} Obj;
extern u8 data_0214b484[];
extern u8 data_021386c4[];
extern u8 data_02154c9c[];
extern u32 data_02136dc8[];
extern u32 data_02136db0[];
extern u32 data_02136d98[];
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, s32 a);
extern void func_02084980(s32 a, s32 b, void *c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(s32 a);

void func_ov002_0215c1a8(u8 *param_1) {
    u32 *pc;
    u32 cnt;
    u32 *piVar1;
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0x6c;
    pc                         = *(u32 **) data_0214b484;
    cnt                        = *pc * 0x10dcd + 1;
    *pc                        = cnt;
    {
        u16 bit                    = (u16) ((u32) (cnt << 16) >> 31);
        ((Obj *) param_1)->unk_154 = (s16) (0x51 + bit);
    }
    param_1[0xb0] = 4;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_2c);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x3f, (void *) data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x40, (void *) data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x41, (void *) data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x42, (void *) data_02136db0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x43, (void *) data_02136db0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x44, (void *) data_02136db0[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x45, (void *) data_02136d98[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x46, (void *) data_02136d98[((Obj *) param_1)->unk_88]);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x47, (void *) data_02136d98[((Obj *) param_1)->unk_88]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
