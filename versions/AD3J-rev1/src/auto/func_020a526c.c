/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9dfc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad0[0xac];
    u32 fac;
    u32 fb0;
    u32 fb4;
    u32 fb8;
    u8 pad1[0x4];
    u32 fc0;
    u8 pad2[0x990];
    u32 fa54;
    u32 fa58;
    u8 pad3[0x2a60];
    u32 f34bc;
    u32 f34c0;
    u32 f34c4;
    u32 f34c8;
    u32 f34cc;
    u32 f34d0;
    u32 f34d4;
    u32 f34d8;
    u32 f34dc;
    u32 f34e0;
    u32 f34e4;
    u32 f34e8;
    u32 f34ec;
    u32 f34f0;
    u32 f34f4;
    u32 f34f8;
    u32 f34fc;
    u32 f3500;
    u32 f3504;
    u32 f3508;
    u8 pad4[0x14];
    u32 f3520;
    s16 f3524;
    s16 f3526;
    u32 f3528;
    u32 f352c;
    u32 f3530;
    u32 f3534;
    u8 pad5[0x7f70];
    u32 fb4a8;
    u32 fb4ac;
    u8 pad6[0x490c];
    u16 fdbc;
    u8 pad7[0x2];
    u32 fdc0;
    u16 fdc4;
    u8 pad8[0x2];
    u32 fdc8;
    u32 fdcc;
    u16 fdd0;
    u16 fdd2;
} Obj;

typedef struct {
    u8 pad0[0x34ac];
    u32 f34ac;
    u32 f34b0;
    u32 f34b4;
    u32 f34b8;
    u8 pad1[0x24];
    u32 f34e0;
    u8 pad2[0xb80];
    u32 f4064;
    u8 pad3[0xbd64];
    u32 ffdcc;
} G;

extern void func_0206dfbc(u16 a, u8 *b, u32 c);
extern void func_020b7fd8(u8 *p);
extern u32 func_020c9794(void);
extern void func_020b860c(void);
extern void func_020b85bc(void);
extern void func_020ad2b4(void);
extern void func_020b83b0(void);
extern void func_020b11cc(u8 *p);

typedef struct {
    u32 w[5];
} T5;

void func_020a526c(Obj *p) {
    vu16 l0;
    vu16 l4;
    vu16 l8;
    u32 z;
    G *base;
    u32 *puVar4;
    u32 uVar2;

    p->fac  = 0;
    p->fb0  = 0;
    p->fb4  = 0xffffffff;
    p->fb8  = 0;
    p->fc0  = data_0213f98c;
    p->fa54 = 0;
    p->fa58 = 0;
    l0      = 0;
    func_0206dfbc(l0, (u8 *) p + 0xc4, 0x990);
    l4 = 0;
    func_0206dfbc(l4, (u8 *) p + 0xa5c, 0xa50);
    p->f34bc                     = 0;
    p->f34c0                     = 0;
    p->f34c4                     = 0;
    p->f34cc                     = 0;
    p->f34d0                     = 0;
    p->f34ec                     = 0;
    p->f34f4                     = 0;
    p->f34f0                     = 0;
    p->f34e0                     = 0xffffffff;
    p->f34e4                     = 0;
    p->f34e8                     = 0xffffffff;
    p->fb4a8                     = 0;
    p->fb4ac                     = 0;
    p->fdd0                      = 0;
    p->fdd2                      = 2;
    p->f34c8                     = 0;
    ((G *) data_02153740)->f34b0 = 0x6400;
    ((G *) data_02153740)->f34b8 = 0x1e400;
    ((G *) data_02153740)->f34ac = 0;
    ((G *) data_02153740)->f34b4 = 0;
    func_020b7fd8((u8 *) p + 0xb4b0);
    z                    = 0;
    p->f3520             = z;
    base                 = (G *) data_02153740;
    puVar4               = (u32 *) ((u8 *) base + 0x4064);
    puVar4[10]           = z;
    base->f4064          = z;
    puVar4[1]            = z;
    puVar4[2]            = z;
    puVar4[3]            = z;
    puVar4[4]            = z;
    *(T5 *) (puVar4 + 5) = *(T5 *) puVar4;
    p->fdbc              = 0x3e7;
    p->fdc0              = z;
    p->fdc4              = 10;
    p->f34f8             = 220;
    p->f34fc             = 140;
    p->f3500             = z;
    p->f3504             = z;
    p->f3508             = 1;
    uVar2                = func_020c9794();
    p->fdc8              = uVar2;
    func_020b860c();
    func_020b85bc();
    p->f3524 = -1;
    p->f3526 = -1;
    p->f3528 = z;
    p->f352c = z;
    p->f3530 = z;
    p->f3534 = z;
    p->f34d4 = z;
    p->f34d8 = z;
    p->f34dc = z;
    l8       = (u16) z;
    func_0206dfbc(l8, (u8 *) p + 0x3538, 1024);
    func_020ad2b4();
    ((G *) data_02153740)->f34e0 |= 0xffffffff;
    func_020b83b0();
    func_020b11cc((u8 *) p + 0x3ec4);
    ((G *) data_02153740)->ffdcc = 1;
}
