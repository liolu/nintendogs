/* compiler: 1.2/base */
/* func_020c9a24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x4218];
    u32 unk_4218;
} Unk2;

typedef struct {
    u8 pad_0[0x3660];
    u32 unk_3660;
    u32 unk_3664;
    u32 unk_3668;
    u32 unk_366c;
    u8 pad_3670[0x24];
    u32 unk_3694;
    u8 pad_3698[0xc8e8];
    u32 unk_ff80;
} Unk1;

typedef struct {
    u8 pad_0[0xac];
    u32 unk_ac;
    u32 unk_b0;
    u32 unk_b4;
    u32 unk_b8;
    u8 pad_bc[0x4];
    u32 unk_c0;
    u8 pad_c4[0xb44];
    u32 unk_c08;
    u32 unk_c0c;
    u8 pad_c10[0x2a60];
    u32 unk_3670;
    u32 unk_3674;
    u32 unk_3678;
    u32 unk_367c;
    u32 unk_3680;
    u32 unk_3684;
    u32 unk_3688;
    u32 unk_368c;
    u32 unk_3690;
    u32 unk_3694;
    u32 unk_3698;
    u32 unk_369c;
    u32 unk_36a0;
    u32 unk_36a4;
    u32 unk_36a8;
    u32 unk_36ac;
    u32 unk_36b0;
    u32 unk_36b4;
    u32 unk_36b8;
    u32 unk_36bc;
    u8 pad_36c0[0x14];
    u32 unk_36d4;
    s16 unk_36d8;
    s16 unk_36da;
    u32 unk_36dc;
    u32 unk_36e0;
    u32 unk_36e4;
    u32 unk_36e8;
    u8 pad_36ec[0x7f70];
    u32 unk_b65c;
    u32 unk_b660;
    u8 pad_b664[0x490c];
    u16 unk_ff70;
    u8 pad_ff72[0x2];
    u32 unk_ff74;
    u16 unk_ff78;
    u8 pad_ff7a[0x2];
    u32 unk_ff7c;
    u8 pad_ff80[0x4];
    u16 unk_ff84;
    u16 unk_ff86;
} Obj;

extern void func_0206c218(u16 a, u8 *b, u32 c);
extern void func_020ee30c(u8 *p);
extern u32 func_020915a0(void);
extern void func_020ee92c(void);
extern void func_020ee8dc(void);
extern void func_020e3364(void);
extern void func_020ee6d0(void);
extern void func_020e7294(u8 *p);

typedef struct {
    u32 w[5];
} T5;

void func_020db298(Obj *param_1) {
    vu16 l0;
    vu16 l4;
    vu16 l8;
    u32 z;
    u8 *pp;
    Unk2 *base;
    u32 *puVar4;
    u32 uVar2;

    param_1->unk_ac  = 0;
    param_1->unk_b0  = 0;
    param_1->unk_b4  = 0xffffffff;
    param_1->unk_b8  = 0;
    param_1->unk_c0  = data_02143840;
    param_1->unk_c08 = 0;
    param_1->unk_c0c = 0;
    l0               = 0;
    func_0206c218(l0, (u8 *) param_1 + 0xc4, 0xb44);
    l4 = 0;
    func_0206c218(l4, (u8 *) param_1 + 0xc10, 0xa50);
    param_1->unk_3670                  = 0;
    param_1->unk_3674                  = 0;
    param_1->unk_3678                  = 0;
    param_1->unk_3680                  = 0;
    param_1->unk_3684                  = 0;
    param_1->unk_36a0                  = 0;
    param_1->unk_36a8                  = 0;
    param_1->unk_36a4                  = 0;
    param_1->unk_3694                  = 0xffffffff;
    param_1->unk_3698                  = 0;
    param_1->unk_369c                  = 0xffffffff;
    param_1->unk_b65c                  = 0;
    param_1->unk_b660                  = 0;
    param_1->unk_ff84                  = 0;
    param_1->unk_ff86                  = 2;
    param_1->unk_367c                  = 0;
    ((Unk1 *) data_02154940)->unk_3664 = 0x6400;
    ((Unk1 *) data_02154940)->unk_366c = 0x1e400;
    ((Unk1 *) data_02154940)->unk_3660 = 0;
    ((Unk1 *) data_02154940)->unk_3668 = 0;
    func_020ee30c((u8 *) param_1 + 0xb664);
    z                    = 0;
    param_1->unk_36d4    = z;
    base                 = (Unk2 *) data_02154940;
    pp                   = (u8 *) base + 0x4218;
    puVar4               = (u32 *) pp;
    puVar4[10]           = z;
    base->unk_4218       = z;
    puVar4[1]            = z;
    puVar4[2]            = z;
    puVar4[3]            = z;
    puVar4[4]            = z;
    *(T5 *) (puVar4 + 5) = *(T5 *) puVar4;
    param_1->unk_ff70    = 999;
    param_1->unk_ff74    = z;
    param_1->unk_ff78    = 10;
    param_1->unk_36ac    = 0xdc;
    param_1->unk_36b0    = 0x8c;
    param_1->unk_36b4    = z;
    param_1->unk_36b8    = z;
    param_1->unk_36bc    = 1;
    uVar2                = func_020915a0();
    param_1->unk_ff7c    = uVar2;
    func_020ee92c();
    func_020ee8dc();
    param_1->unk_36d8 = -1;
    param_1->unk_36da = -1;
    param_1->unk_36dc = z;
    param_1->unk_36e0 = z;
    param_1->unk_36e4 = z;
    param_1->unk_36e8 = z;
    param_1->unk_3688 = z;
    param_1->unk_368c = z;
    param_1->unk_3690 = z;
    l8                = (u16) z;
    func_0206c218(l8, (u8 *) param_1 + 0x36ec, 1024);
    func_020e3364();
    ((Unk1 *) data_02154940)->unk_3694 |= 0xffffffff;
    func_020ee6d0();
    func_020e7294((u8 *) param_1 + 0x4078);
    ((Unk1 *) data_02154940)->unk_ff80 = 1;
}
