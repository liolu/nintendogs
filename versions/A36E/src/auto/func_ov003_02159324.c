/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d344 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u8 *data_0214b904;
extern s32 data_0215492c;
extern u32 data_02136b00[];
extern u32 data_02136ae8[];
extern u32 data_02136ad0[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d61c(u8 *p, int a);
extern void func_02080ad8(s32 a, int b, void *c);
extern void func_02023580(u8 *p);
extern void func_0209edb4(int v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02159324(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u32 v;
    u32 nv;
    u16 bit;
    u8 *P;

    P                          = data_0214b904;
    v                          = *(u32 *) P;
    nv                         = v * 0x10dcd + 1;
    *(u32 *) P                 = nv;
    bit                        = (u16) (((u32) (nv << 16)) >> 31);
    ((Obj *) param_1)->unk_152 = (u16) (0x1f0 + bit);
    SwapByte(2, (u8 *) (param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d61c(param_1, 3);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x3f, (void *) data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x40, (void *) data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x41, (void *) data_02136b00[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x42, (void *) data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x43, (void *) data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x44, (void *) data_02136ae8[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x45, (void *) data_02136ad0[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x46, (void *) data_02136ad0[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x47, (void *) data_02136ad0[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
