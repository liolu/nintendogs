/* compiler: 1.2/base */
/* func_02011228 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern s32 func_02031a70(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203e8b8(u8 *p);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_020362b0(u8 *p, s32 a);
extern void func_02047c30(u8 *p, s32 a);

void func_0201ab5c(u8 *p) {
    s32 sh;
    s32 iv;
    s32 r;
    s32 bflag;
    u32 *pp;
    u32 nv;
    u32 t;

    if (*(s16 *) ((u8 *) p + 256 + 82) == 0x15c) {
        r = func_0203eb18(p);
        if (r != 0) {
            func_02047bf8(p, 0, 0x15d);
        }
    } else {
        sh = func_02031a70(p);
        sh = sh >> 5;

        pp                   = *(u32 **) &data_0214a674;
        nv                   = *pp * 0x10dcd + 1;
        t                    = (u16) nv * 10;
        *pp                  = nv;
        *(s32 *) (p + 0x3b4) = sh * ((s32) (u16) (t >> 16) - 5) + *(s32 *) (p + 0x3b4);

        pp                   = *(u32 **) &data_0214a674;
        nv                   = *pp * 0x10dcd + 1;
        t                    = (u16) nv * 10;
        *pp                  = nv;
        *(s32 *) (p + 0x3b8) = sh * ((s32) (u16) (t >> 16) - 5) + *(s32 *) (p + 0x3b8);

        pp                   = *(u32 **) &data_0214a674;
        nv                   = *pp * 0x10dcd + 1;
        t                    = (u16) nv * 10;
        *pp                  = nv;
        *(s32 *) (p + 0x3bc) = sh * ((s32) (u16) (t >> 16) - 5) + *(s32 *) (p + 0x3bc);
    }

    iv = func_0203e8b8(p);
    if (iv == 0) {
        goto zero;
    }
    func_02047bf8(p, 2, 1);
    switch (*(s16 *) ((u8 *) iv + 144)) {
        case 4:
            goto c4;
        case 7:
            goto c7;
    }
    goto dflt;
c4:
    if (*(s8 *) (p + 0x8b) != 5 && *(s8 *) (p + 0x8b) != 4) {
        *(u32 *) (p + 0x948) = 1;
    }
    goto dflt;
c7:
    if (*(s8 *) (p + 0x8b) != 5 && *(s8 *) (p + 0x8b) != 4) {
        *(u32 *) (p + 0x948) = 8;
    }
dflt:
    r = func_ov002_02192cd8(p);
    goto stage1;
zero:
    r = 0;
stage1:
    if (r != 0) {
        bflag = 1;
        goto done;
    }
    r = func_02032064(p, 0, 0);
    if (r != 0) {
        bflag = 1;
        goto done;
    }
    r     = func_020362b0(p, 0);
    bflag = (r != 0);
done:
    if (bflag) {
        return;
    }
    if (*(u16 *) ((u8 *) p + 252) <= 40) {
        return;
    }

    pp  = *(u32 **) &data_0214a674;
    nv  = *pp * 0x10dcd + 1;
    t   = (u16) nv * 40;
    *pp = nv;
    if ((u16) (t >> 16) != 0) {
        return;
    }
    func_02047c30(p, 0);
}
