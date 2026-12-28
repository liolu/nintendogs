/* compiler: 1.2/base */
/* func_020fddec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53f4];
    u32 unk_53f4;
} Unk2;

typedef struct {
    u8 unk_00[0x483c];
    u32 unk_483c;
    u32 unk_4840;
    u32 unk_4844;
    u32 unk_4848;
    u8 unk_484c[0x24];
    u32 unk_4870;
    u8 unk_4874[0xc8e8];
    u32 unk_1115c;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    u32 unk_ac;
    u32 unk_b0;
    u32 unk_b4;
    u32 unk_b8;
    u8 unk_bc[0x4];
    u32 unk_c0;
    u8 unk_c4[0x1d20];
    u32 unk_1de4;
    u32 unk_1de8;
    u8 unk_1dec[0x2a60];
    u32 unk_484c;
    u32 unk_4850;
    u32 unk_4854;
    u32 unk_4858;
    u32 unk_485c;
    u32 unk_4860;
    u32 unk_4864;
    u32 unk_4868;
    u32 unk_486c;
    u32 unk_4870;
    u32 unk_4874;
    u32 unk_4878;
    u32 unk_487c;
    u32 unk_4880;
    u32 unk_4884;
    u32 unk_4888;
    u32 unk_488c;
    u32 unk_4890;
    u32 unk_4894;
    u32 unk_4898;
    u8 unk_489c[0x14];
    u32 unk_48b0;
    s16 unk_48b4;
    s16 unk_48b6;
    u32 unk_48b8;
    u32 unk_48bc;
    u32 unk_48c0;
    u32 unk_48c4;
    u8 unk_48c8[0x7f70];
    u32 unk_c838;
    u32 unk_c83c;
    u8 unk_c840[0x490c];
    u16 unk_1114c;
    u8 unk_1114e[0x2];
    u32 unk_11150;
    u16 unk_11154;
    u8 unk_11156[0x2];
    u32 unk_11158;
    u8 unk_1115c[0x4];
    u16 unk_11160;
    u16 unk_11162;
} Obj;

extern void func_0206c7bc(u16 a, u8 *b, u32 c);
extern void func_02111c34(u8 *p);
extern u32 func_0209406c(void);
extern void func_02112268(void);
extern void func_02112218(void);
extern void func_02106364(void);
extern void func_0211200c(void);
extern void func_0210a918(u8 *p);

typedef struct {
    u32 w[5];
} T5;

void func_020fddec(Obj *param_1) {
    vu16 l0;
    vu16 l4;
    vu16 l8;
    u32 z;
    u8 *pp;
    Unk2 *base;
    u32 *puVar4;
    u32 uVar2;

    param_1->unk_ac   = 0;
    param_1->unk_b0   = 0;
    param_1->unk_b4   = 0xffffffff;
    param_1->unk_b8   = 0;
    param_1->unk_c0   = data_02149084;
    param_1->unk_1de4 = 0;
    param_1->unk_1de8 = 0;
    l0                = 0;
    func_0206c7bc(l0, (u8 *) param_1 + 0xc4, 0x1d20);
    l4 = 0;
    func_0206c7bc(l4, (u8 *) param_1 + 0x1dec, 0xa50);
    param_1->unk_484c                  = 0;
    param_1->unk_4850                  = 0;
    param_1->unk_4854                  = 0;
    param_1->unk_485c                  = 0;
    param_1->unk_4860                  = 0;
    param_1->unk_487c                  = 0;
    param_1->unk_4884                  = 0;
    param_1->unk_4880                  = 0;
    param_1->unk_4870                  = 0xffffffff;
    param_1->unk_4874                  = 0;
    param_1->unk_4878                  = 0xffffffff;
    param_1->unk_c838                  = 0;
    param_1->unk_c83c                  = 0;
    param_1->unk_11160                 = 0;
    param_1->unk_11162                 = 2;
    param_1->unk_4858                  = 0;
    ((Unk1 *) data_0215be48)->unk_4840 = 0x6400;
    ((Unk1 *) data_0215be48)->unk_4848 = 0x1e400;
    ((Unk1 *) data_0215be48)->unk_483c = 0;
    ((Unk1 *) data_0215be48)->unk_4844 = 0;
    func_02111c34((u8 *) param_1 + 0xc840);
    z                    = 0;
    param_1->unk_48b0    = z;
    base                 = (Unk2 *) data_0215be48;
    pp                   = (u8 *) base + 0x53f4;
    puVar4               = (u32 *) pp;
    puVar4[10]           = z;
    base->unk_53f4       = z;
    puVar4[1]            = z;
    puVar4[2]            = z;
    puVar4[3]            = z;
    puVar4[4]            = z;
    *(T5 *) (puVar4 + 5) = *(T5 *) puVar4;
    param_1->unk_1114c   = 999;
    param_1->unk_11150   = z;
    param_1->unk_11154   = 10;
    param_1->unk_4888    = 220;
    param_1->unk_488c    = 140;
    param_1->unk_4890    = z;
    param_1->unk_4894    = z;
    param_1->unk_4898    = 1;
    uVar2                = func_0209406c();
    param_1->unk_11158   = uVar2;
    func_02112268();
    func_02112218();
    param_1->unk_48b4 = -1;
    param_1->unk_48b6 = -1;
    param_1->unk_48b8 = z;
    param_1->unk_48bc = z;
    param_1->unk_48c0 = z;
    param_1->unk_48c4 = z;
    param_1->unk_4864 = z;
    param_1->unk_4868 = z;
    param_1->unk_486c = z;
    l8                = (u16) z;
    func_0206c7bc(l8, (u8 *) param_1 + 0x48c8, 1024);
    func_02106364();
    ((Unk1 *) data_0215be48)->unk_4870 |= 0xffffffff;
    func_0211200c();
    func_0210a918((u8 *) param_1 + 0x5254);
    ((Unk1 *) data_0215be48)->unk_1115c = 1;
}
