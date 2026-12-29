/* compiler: 1.2/base */
/* func_02011228 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern s32 func_020280f8(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_020351a0(u8 *p);
extern s32 func_02034f40(u8 *p);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_0202c938(u8 *p, s32 a);
extern void func_0203e2b8(u8 *p, s32 a);

void func_020111e4(u8 *p) {
    s32 sh;
    s32 iv;
    s32 r;
    s32 bflag;
    u32 *pp;
    u32 nv;
    u32 t;

    if (*(s16 *) ((u8 *) p + 0x10a + 82) == 0x15b) {
        r = func_020351a0(p);
        if (r != 0) {
            func_0203e280(p, 0, 0x15c);
        }
    } else {
        sh = func_020280f8(p);
        sh = sh >> 5;

        pp                   = *(u32 **) &data_0214b484;
        nv                   = *pp * 0x10dcd + 1;
        t                    = (u16) nv * 10;
        *pp                  = nv;
        *(s32 *) (p + 0x3d8) = sh * ((s32) (u16) (t >> 16) - 5) + *(s32 *) (p + 0x3d8);

        pp                   = *(u32 **) &data_0214b484;
        nv                   = *pp * 0x10dcd + 1;
        t                    = (u16) nv * 10;
        *pp                  = nv;
        *(s32 *) (p + 0x3dc) = sh * ((s32) (u16) (t >> 16) - 5) + *(s32 *) (p + 0x3dc);

        pp                   = *(u32 **) &data_0214b484;
        nv                   = *pp * 0x10dcd + 1;
        t                    = (u16) nv * 10;
        *pp                  = nv;
        *(s32 *) (p + 0x3e0) = sh * ((s32) (u16) (t >> 16) - 5) + *(s32 *) (p + 0x3e0);
    }

    iv = func_02034f40(p);
    if (iv == 0) {
        goto zero;
    }
    func_0203e280(p, 2, 1);
    switch (*(s16 *) ((u8 *) iv + 144)) {
        case 4:
            goto c4;
        case 7:
            goto c7;
    }
    goto dflt;
c4:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 1;
    }
    goto dflt;
c7:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 8;
    }
dflt:
    r = func_ov002_02193e98(p);
    goto stage1;
zero:
    r = 0;
stage1:
    if (r != 0) {
        bflag = 1;
        goto done;
    }
    r = func_020286ec(p, 0, 0);
    if (r != 0) {
        bflag = 1;
        goto done;
    }
    r     = func_0202c938(p, 0);
    bflag = (r != 0);
done:
    if (bflag) {
        return;
    }
    if (*(u16 *) ((u8 *) p + 0x10a) <= 40) {
        return;
    }

    pp  = *(u32 **) &data_0214b484;
    nv  = *pp * 0x10dcd + 1;
    t   = (u16) nv * 40;
    *pp = nv;
    if ((u16) (t >> 16) != 0) {
        return;
    }
    func_0203e2b8(p, 0);
}
