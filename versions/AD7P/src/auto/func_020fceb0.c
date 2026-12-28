/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020e752c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215bd78;

extern void func_02113918(u32 *p);
extern void func_02113a3c(u8 *p);
extern void func_02113978(u32 *p);
extern void func_020fc1e0(u32 v);
extern void func_02114440(u8 *p);
extern void func_021143c4(u8 *p);
extern void func_021141c4(u8 *p);
extern void func_02114284(u8 *p);
extern void func_02114008(u8 *p);
extern void func_02113e20(u8 *p);
extern void func_02113c64(u8 *p);
extern void func_02114228(u8 *p);
extern void func_02113fac(u8 *p);
extern void func_02113aa8(u8 *p);

void func_020fceb0(void) {
    u8 *pC;
    u8 *pB;
    u8 *piVar6;
    u8 *piVar5;
    u8 *pA;
    u8 *ob = data_0215bd78;

    {
        if (NULL == ob) {
            return;
        }
        if (*(s32 *) (0xb0 + ob) != 0) {
            return;
        }
        piVar5 = 0x1df0 + ob;
    }
    {
        u8 *a5                 = piVar5 + 0x294;
        (*(vu32 *) 0x04000000) = ((*(vu32 *) 0x04000000) & 0xffcfffef) | 0x00200010;
        piVar6                 = 0x1e14 + ob;
        if (*(u32 *) a5 != 0) {
            func_02113918((u32 *) a5);
        }
    }
    if (*(u32 *) piVar5 != 0) {
        func_02113a3c(piVar5);
    }
    if (*(u32 *) piVar6 != 0) {
        func_02113978((u32 *) piVar6);
    }
    {
        u8 *ob2 = data_0215bd78;
        u8 *q   = ob2 + 0x11000;
        if (*(s32 *) (q + 0x160) != 0) {
            switch (*(s32 *) (ob2 + 0xac)) {
                case 1:
                case 2: {
                    u16 cnt = *(u16 *) (ob2 + 0x11164);
                    if (cnt < 16) {
                        *(u16 *) (ob2 + 0x11164) = cnt + *(u16 *) (ob2 + 0x11166);
                        func_020fc1e0(*(u16 *) (data_0215bd78 + 0x11164));
                    }
                }
                    goto dflt;
                case 0:
                case 3:
                    break;
                default:
                    goto dflt;
            }
            {
                u16 cnt2 = *(u16 *) (ob2 + 0x11164);
                if (cnt2 != 0) {
                    *(u16 *) (ob2 + 0x11164) = cnt2 - *(u16 *) (ob2 + 0x11166);
                    func_020fc1e0(*(u16 *) (data_0215bd78 + 0x11164));
                }
            }
        }
    }
dflt: {
    u8 *ob3   = data_0215bd78;
    s32 iVar2 = *(s32 *) (ob3 + 0xb8);
    if (iVar2 == 1) {
        (*(vu32 *) 0x04000000) = (*(vu32 *) 0x04000000) & 0xfffffbff;
        (*(vu32 *) 0x04001000) = (*(vu32 *) 0x04001000) & 0xfffffdff;
        (*(vu32 *) 0x04001000) = (*(vu32 *) 0x04001000) & 0xfffffbff;
        return;
    }
    if (iVar2 == 10) {
        return;
    }
    if (iVar2 == 0x29) {
        return;
    }
    if (*(s32 *) (ob3 + 0xa8) == 0xb) {
        return;
    }
    if (iVar2 == 0x2a) {
        u8 *q42 = ob3 + 0x1df0;
        s32 v42 = *(s32 *) (q42 + 0x7bc);
        u8 *p42 = q42 + 0x7bc;
        if (v42 == 0) {
            return;
        }
        (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
        func_02114440(p42);
        return;
    }
    {
        u8 *q7 = ob3 + 0x1df0;
        pA     = q7 + 0x528;
        pB     = q7 + 0x7bc;
    }
    (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
    pC                     = pA + 36;
    {
        u8 *q8 = data_0215bd78 + 0xc000;
        switch (*(s32 *) (q8 + 0x83c)) {
            case 0:
                break;
            case 1:
                func_02114284(pC);
                break;
            case 2:
                func_02114008(pC);
                break;
            case 5:
                func_02114228(pC);
                break;
            case 6:
                func_02113fac(pC);
                break;
            case 3:
                func_02113e20(pC);
                break;
            case 4:
                func_02113c64(pC);
                break;
            case 7:
                func_02113aa8(pC);
                break;
        }
    }
    {
        u8 *ob4               = data_0215bd78;
        u8 *q9                = ob4 + 0xc000;
        *(s32 *) (q9 + 0x83c) = 0;
    }
    if (*(u32 *) pB != 0) {
        func_02114440(pB);
    }
    {
        s32 iVar9 = *(s32 *) (data_0215bd78 + 0xb8);
        switch (iVar9) {
            case 10:
                return;
            case 35:
                return;
            case 41:
                return;
            case 42:
                return;
            default:
                break;
        }
    }
    if (*(u32 *) pA != 0) {
        func_021143c4(pA);
    }
    if (*(u32 *) pC != 0) {
        func_021141c4(pC);
    }
    {
        u8 *ob5 = data_0215bd78;
        ((void (*)(u8 *))(*(u32 *) (*(u8 **) (ob5 + 0xc0) + 0x1c)))(ob5 + 0xc4);
    }
}
}
