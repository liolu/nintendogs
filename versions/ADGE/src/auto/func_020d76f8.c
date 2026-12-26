/* compiler: 1.2/base */
/* func_020fdc24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x15c];
    u32 unk_15c;
} Unk2;

typedef struct {
    u8 unk_00[0x4864];
    u32 unk_4864;
    u32 unk_4868;
    u32 unk_486c;
    u8 unk_4870[0x44];
    s16 unk_48b4;
    s16 unk_48b6;
    u32 unk_48b8;
    u32 unk_48bc;
    u32 unk_48c0;
    u32 unk_48c4;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u32 unk_ac;
    u8 unk_b0[0x4];
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0x4];
    u32 unk_c0;
    u8 unk_c4[0x1d6c];
    u32 unk_1e30;
    u8 unk_1e34[0x2a08];
    u32 unk_483c;
    u8 unk_4840[0x4];
    u32 unk_4844;
    u8 unk_4848[0x10];
    u32 unk_4858;
    u8 unk_485c[0x14];
    u32 unk_4870;
    u8 unk_4874[0x8];
    u32 unk_487c;
} Obj;

extern u8 *data_02159e70;
extern u32 data_02145b6c[];
extern void func_020eb49c(void);
extern void func_0206cbc4(s32 a, u8 *b, s32 c);
extern void func_020e8140(void);
extern void func_020db5f0(void);
extern void func_020e7f9c(s32 a, u8 *b, u8 **c, s32 d);
extern void func_020eb128(s32 a, u8 *b);
extern void func_020dca88(u8 *a);
extern void func_020ec3fc(s32 a);
extern void func_020eb290(void);

void func_020d76f8(s32 param_1) {
    Unk1 *base;
    u32 *iVar2;

    iVar2                             = (u32 *) data_02145b6c[param_1];
    ((Obj *) data_02159e70)->unk_483c = 0;
    ((Obj *) data_02159e70)->unk_4844 = 0;
    base                              = (Unk1 *) data_02159e70;
    func_020eb49c();
    base->unk_48b4 = -1;
    base->unk_48b6 = -1;
    base->unk_48b8 = 0;
    base->unk_48bc = 0;
    base->unk_48c0 = 0;
    base->unk_48c4 = 0;
    base->unk_4864 = 0;
    base->unk_4868 = 0;
    base->unk_486c = 0;
    {
        volatile u16 z0 = 0;
        func_0206cbc4(z0, data_02159e70 + 0xc4, 0x1c18);
    }
    func_020e8140();
    func_020db5f0();
    ((Obj *) data_02159e70)->unk_4870 |= 0xffffffff;
    ((Obj *) data_02159e70)->unk_b4   = -1;
    ((Obj *) data_02159e70)->unk_b8   = param_1;
    ((Obj *) data_02159e70)->unk_c0   = (u32) iVar2;
    ((Obj *) data_02159e70)->unk_4858 = 0;
    {
        Unk2 *p11                = (Unk2 *) (data_02159e70 + 0x11000);
        p11->unk_15c = 1;
        func_020e7f9c(0x18, (u8 *) p11, &data_02159e70, 1);
    }
    if (((Obj *) data_02159e70)->unk_a8 != 1) {
        func_020eb128(0x18, data_02159e70);
        func_020dca88(data_02159e70 + 0x5028);
    }
    func_020ec3fc(2);
    func_020eb290();
    ((Obj *) data_02159e70)->unk_1e30 = 1;
    ((void (*)(u8 *))(iVar2[3]))(data_02159e70 + 0xc4);
    ((Obj *) data_02159e70)->unk_ac   = 1;
    ((Obj *) data_02159e70)->unk_487c = 1;
}
