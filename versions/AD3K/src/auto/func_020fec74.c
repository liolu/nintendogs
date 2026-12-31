/* compiler: 1.2/base */
/* func_020ecfc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x15c];
    u32 unk_15c;
    u8 pad_160[0x8];
    u32 unk_168;
} Unk2;

typedef struct {
    u8 pad_0[0x4864];
    u32 unk_4864;
    u32 unk_4868;
    u32 unk_486c;
    u32 unk_4870;
    u8 pad_4874[0x40];
    s16 unk_48b4;
    s16 unk_48b6;
    s16 unk_48b8;
    s16 unk_48ba;
    u32 unk_48bc;
    u32 unk_48c0;
    u32 unk_48c4;
    u32 unk_48c8;
} Unk1;

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
    u32 unk_ac;
    u8 pad_b0[0x4];
    s32 unk_b4;
    s32 unk_b8;
    u8 pad_bc[0x4];
    u32 unk_c0;
    u8 pad_c4[0x1d6c];
    u32 unk_1e30;
    u32 unk_1e34;
    u8 pad_1e38[0x2a04];
    u32 unk_483c;
    u32 unk_4840;
    u32 unk_4844;
    u32 unk_4848;
    u8 pad_484c[0xc];
    u32 unk_4858;
    u32 unk_485c;
    u8 pad_4860[0x10];
    u32 unk_4870;
    u32 unk_4874;
    u8 pad_4878[0x4];
    u32 unk_487c;
    u32 unk_4880;
} Obj;

extern u8 *data_0215ec98;
extern u32 data_0214b410[];
extern void func_02114774(void);
extern void func_02067fe0(s32 a, u8 *b, s32 c);
extern void func_0211143c(void);
extern void func_02102bb4(void);
extern void func_02111298(s32 a, u8 *b, u8 **c, s32 d);
extern void func_0211442c(s32 a, u8 *b);
extern void func_021040ec(u8 *a);
extern void func_021156bc(s32 a);
extern void func_02114594(void);

void func_020fec74(s32 param_1) {
    Unk1 *base;
    u32 *iVar2;

    iVar2                             = (u32 *) data_0214b410[param_1];
    ((Obj *) data_0215ec98)->unk_4840 = 0;
    ((Obj *) data_0215ec98)->unk_4848 = 0;
    base                              = (Unk1 *) data_0215ec98;
    func_02114774();
    base->unk_48b8 = -1;
    base->unk_48ba = -1;
    base->unk_48bc = 0;
    base->unk_48c0 = 0;
    base->unk_48c4 = 0;
    base->unk_48c8 = 0;
    base->unk_4868 = 0;
    base->unk_486c = 0;
    base->unk_4870 = 0;
    {
        volatile u16 z0 = 0;
        func_02067fe0(z0, data_0215ec98 + 0xc4, 0x1c18);
    }
    func_0211143c();
    func_02102bb4();
    ((Obj *) data_0215ec98)->unk_4874 |= 0xffffffff;
    ((Obj *) data_0215ec98)->unk_b4   = -1;
    ((Obj *) data_0215ec98)->unk_b8   = param_1;
    ((Obj *) data_0215ec98)->unk_c0   = (u32) iVar2;
    ((Obj *) data_0215ec98)->unk_485c = 0;
    {
        Unk2 *p11    = (Unk2 *) (data_0215ec98 + 0x11000);
        p11->unk_168 = 1;
        func_02111298(0x18, (u8 *) p11, &data_0215ec98, 1);
    }
    if (((Obj *) data_0215ec98)->unk_a8 != 1) {
        func_0211442c(0x18, data_0215ec98);
        func_021040ec(data_0215ec98 + 0x5034);
    }
    func_021156bc(2);
    func_02114594();
    ((Obj *) data_0215ec98)->unk_1e34 = 1;
    ((void (*)(u8 *))(iVar2[3]))(data_0215ec98 + 0xc4);
    ((Obj *) data_0215ec98)->unk_ac   = 1;
    ((Obj *) data_0215ec98)->unk_4880 = 1;
}
