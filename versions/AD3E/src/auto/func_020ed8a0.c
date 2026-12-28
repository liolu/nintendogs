/* compiler: 1.2/base */
/* func_02113dc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    u8 *unk_c0;
} Unk7;

typedef struct {
    u8 unk_00[0x838];
    s32 unk_838;
} Unk6;

typedef struct {
    u8 unk_00[0x838];
    s32 unk_838;
} Unk5;

typedef struct {
    u8 unk_00[0x7bc];
    s32 unk_7bc;
} Unk4;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0xc];
    s32 unk_b8;
} Unk3;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x110a4];
    u16 unk_11160;
} Unk2;

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
    u8 unk_b0[0x110b0];
    u16 unk_11160;
    u16 unk_11162;
} Unk1;

typedef struct {
    u8 unk_00[0x15c];
    s32 unk_15c;
} Obj;

extern void func_021036b8(u32 *p);
extern void func_021037dc(u8 *p);
extern void func_02103718(u32 *p);
extern void func_020ecc2c(u32 v);
extern void func_021041e0(u8 *p);
extern void func_02104164(u8 *p);
extern void func_02103f64(u8 *p);
extern void func_02104024(u8 *p);
extern void func_02103da8(u8 *p);
extern void func_02103bc0(u8 *p);
extern void func_02103a04(u8 *p);
extern void func_02103fc8(u8 *p);
extern void func_02103d4c(u8 *p);
extern void func_02103848(u8 *p);

void func_020ed8a0(void) {
    u8 *pC;
    u8 *pB;
    u8 *piVar6;
    u8 *piVar5;
    u8 *pA;
    u8 *ob = data_02159eb4;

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
            func_021036b8((u32 *) a5);
        }
    }
    if (*(u32 *) piVar5 != 0) {
        func_021037dc(piVar5);
    }
    if (*(u32 *) piVar6 != 0) {
        func_02103718((u32 *) piVar6);
    }
    {
        Unk1 *ob2 = (Unk1 *) (data_02159eb4);
        Obj *q    = (Obj *) ((u8 *) ob2 + 0x11000);
        if (q->unk_15c != 0) {
            switch (ob2->unk_ac) {
                case 1:
                case 2: {
                    u16 cnt = ob2->unk_11160;
                    if (cnt < 16) {
                        ob2->unk_11160 = cnt + ob2->unk_11162;
                        func_020ecc2c(((Unk2 *) data_02159eb4)->unk_11160);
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
                u16 cnt2 = ob2->unk_11160;
                if (cnt2 != 0) {
                    ob2->unk_11160 = cnt2 - ob2->unk_11162;
                    func_020ecc2c(((Unk2 *) data_02159eb4)->unk_11160);
                }
            }
        }
    }
dflt: {
    Unk3 *ob3 = (Unk3 *) (data_02159eb4);
    s32 iVar2 = ob3->unk_b8;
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
    if (ob3->unk_a8 == 0xb) {
        return;
    }
    if (iVar2 == 0x2a) {
        Unk4 *q42 = (Unk4 *) ((u8 *) ob3 + 0x1dec);
        s32 v42   = q42->unk_7bc;
        u8 *p42   = (u8 *) q42 + 0x7bc;
        if (v42 == 0) {
            return;
        }
        (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
        func_021041e0(p42);
        return;
    }
    {
        u8 *q7 = (u8 *) ob3 + 0x1dec;
        pA     = q7 + 0x528;
        pB     = q7 + 0x7bc;
    }
    (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
    pC                     = pA + 36;
    {
        Unk5 *q8 = (Unk5 *) (data_02159eb4 + 0xc000);
        switch (q8->unk_838) {
            case 0:
                break;
            case 1:
                func_02104024(pC);
                break;
            case 2:
                func_02103da8(pC);
                break;
            case 5:
                func_02103fc8(pC);
                break;
            case 6:
                func_02103d4c(pC);
                break;
            case 3:
                func_02103bc0(pC);
                break;
            case 4:
                func_02103a04(pC);
                break;
            case 7:
                func_02103848(pC);
                break;
        }
    }
    {
        u8 *ob4     = data_02159eb4;
        Unk6 *q9    = (Unk6 *) (ob4 + 0xc000);
        q9->unk_838 = 0;
    }
    if (*(u32 *) pB != 0) {
        func_021041e0(pB);
    }
    {
        s32 iVar9 = ((Unk2 *) data_02159eb4)->unk_b8;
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
        func_02104164(pA);
    }
    if (*(u32 *) pC != 0) {
        func_02103f64(pC);
    }
    {
        Unk7 *ob5 = (Unk7 *) (data_02159eb4);
        ((void (*)(u8 *))(*(u32 *) (ob5->unk_c0 + 0x1c)))((u8 *) ob5 + 0xc4);
    }
}
}
