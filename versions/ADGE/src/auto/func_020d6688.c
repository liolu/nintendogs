/* compiler: 1.2/base */
/* func_020fcbb4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e70;

extern void func_020ec4a0(u32 *p);
extern void func_020ec5c4(u8 *p);
extern void func_020ec500(u32 *p);
extern void func_020d5a14(u32 v);
extern void func_020ecfc8(u8 *p);
extern void func_020ecf4c(u8 *p);
extern void func_020ecd4c(u8 *p);
extern void func_020ece0c(u8 *p);
extern void func_020ecb90(u8 *p);
extern void func_020ec9a8(u8 *p);
extern void func_020ec7ec(u8 *p);
extern void func_020ecdb0(u8 *p);
extern void func_020ecb34(u8 *p);
extern void func_020ec630(u8 *p);

void func_020d6688(void) {
    u8 *pC;
    u8 *pB;
    u8 *piVar6;
    u8 *piVar5;
    u8 *pA;
    u8 *ob = data_02159e70;

    {
        if (NULL == ob) {
            return;
        }
        if (*(s32 *) (0xb0 + ob) != 0) {
            return;
        }
        piVar5 = 0x1dec + ob;
    }
    {
        u8 *a5                 = piVar5 + 0x294;
        (*(vu32 *) 0x04000000) = ((*(vu32 *) 0x04000000) & 0xffcfffef) | 0x00200010;
        piVar6                 = 0x1e10 + ob;
        if (*(u32 *) a5 != 0) {
            func_020ec4a0((u32 *) a5);
        }
    }
    if (*(u32 *) piVar5 != 0) {
        func_020ec5c4(piVar5);
    }
    if (*(u32 *) piVar6 != 0) {
        func_020ec500((u32 *) piVar6);
    }
    {
        u8 *ob2 = data_02159e70;
        u8 *q   = ob2 + 0x11000;
        if (*(s32 *) (q + 0x15c) != 0) {
            switch (*(s32 *) (ob2 + 0xac)) {
                case 1:
                case 2: {
                    u16 cnt = *(u16 *) (ob2 + 0x11160);
                    if (cnt < 16) {
                        *(u16 *) (ob2 + 0x11160) = cnt + *(u16 *) (ob2 + 0x11162);
                        func_020d5a14(*(u16 *) (data_02159e70 + 0x11160));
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
                u16 cnt2 = *(u16 *) (ob2 + 0x11160);
                if (cnt2 != 0) {
                    *(u16 *) (ob2 + 0x11160) = cnt2 - *(u16 *) (ob2 + 0x11162);
                    func_020d5a14(*(u16 *) (data_02159e70 + 0x11160));
                }
            }
        }
    }
dflt: {
    u8 *ob3   = data_02159e70;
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
        u8 *q42 = ob3 + 0x1dec;
        s32 v42 = *(s32 *) (q42 + 0x7bc);
        u8 *p42 = q42 + 0x7bc;
        if (v42 == 0) {
            return;
        }
        (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
        func_020ecfc8(p42);
        return;
    }
    {
        u8 *q7 = ob3 + 0x1dec;
        pA     = q7 + 0x528;
        pB     = q7 + 0x7bc;
    }
    (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
    pC                     = pA + 36;
    {
        u8 *q8 = data_02159e70 + 0xc000;
        switch (*(s32 *) (q8 + 0x838)) {
            case 0:
                break;
            case 1:
                func_020ece0c(pC);
                break;
            case 2:
                func_020ecb90(pC);
                break;
            case 5:
                func_020ecdb0(pC);
                break;
            case 6:
                func_020ecb34(pC);
                break;
            case 3:
                func_020ec9a8(pC);
                break;
            case 4:
                func_020ec7ec(pC);
                break;
            case 7:
                func_020ec630(pC);
                break;
        }
    }
    {
        u8 *ob4               = data_02159e70;
        u8 *q9                = ob4 + 0xc000;
        *(s32 *) (q9 + 0x838) = 0;
    }
    if (*(u32 *) pB != 0) {
        func_020ecfc8(pB);
    }
    {
        s32 iVar9 = *(s32 *) (data_02159e70 + 0xb8);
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
        func_020ecf4c(pA);
    }
    if (*(u32 *) pC != 0) {
        func_020ecd4c(pC);
    }
    {
        u8 *ob5 = data_02159e70;
        ((void (*)(u8 *))(*(u32 *) (*(u8 **) (ob5 + 0xc0) + 0x1c)))(ob5 + 0xc4);
    }
}
}
