/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216119c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    s16 unk_152;
    s16 unk_154;
} Obj;

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 a);

void func_ov002_0215cde8(u8 *param_1) {
    s32 iVar3;
    int *piVar2;
    int iVar2;

    ((Obj *) param_1)->unk_152 = 77;
    iVar3                      = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484             = iVar3;
    ((Obj *) param_1)->unk_154 = 73 + (u16) ((u32) (iVar3 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_14);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x3f, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x40, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x41, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x42, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x43, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x44, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x45, data_02136d98[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x46, data_02136d98[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_02084980(iVar2, 0x47, data_02136d98[((Obj *) param_1)->unk_88]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
