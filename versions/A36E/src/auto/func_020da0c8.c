/* compiler: 1.2/base */
/* func_020c87ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xc0];
    u8 *unk_c0;
} Unk7;

typedef struct {
    u8 pad_0[0x838];
    s32 unk_838;
} Unk6;

typedef struct {
    u8 pad_0[0x65c];
    s32 unk_65c;
    u8 pad_660[0x1d8];
    s32 unk_838;
} Unk5;

typedef struct {
    u8 pad_0[0x7bc];
    s32 unk_7bc;
} Unk4;

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
    u8 pad_ac[0xc];
    s32 unk_b8;
} Unk3;

typedef struct {
    u8 pad_0[0xb8];
    s32 unk_b8;
    u8 pad_bc[0xfec8];
    u16 unk_ff84;
    u8 pad_ff86[0x2];
} Unk2;

typedef struct {
    u8 pad_0[0xac];
    s32 unk_ac;
    u8 pad_b0[0xfed4];
    u16 unk_ff84;
    u16 unk_ff86;
} Unk1;

typedef struct {
    u8 pad_0[0x15c];
    s32 unk_15c;
    u8 pad_160[0xe20];
    s32 unk_f80;
} Obj;

extern void func_020ef830(u32 *p);
extern void func_020ef954(u8 *p);
extern void func_020ef890(u32 *p);
extern void func_020d95b4(u32 v);
extern void func_020f0358(u8 *p);
extern void func_020f02dc(u8 *p);
extern void func_020f00dc(u8 *p);
extern void func_020f019c(u8 *p);
extern void func_020eff20(u8 *p);
extern void func_020efd38(u8 *p);
extern void func_020efb7c(u8 *p);
extern void func_020f0140(u8 *p);
extern void func_020efec4(u8 *p);
extern void func_020ef9c0(u8 *p);

void func_020da0c8(void) {
    u8 *pC;
    u8 *pB;
    u8 *piVar6;
    u8 *piVar5;
    u8 *pA;
    u8 *ob = data_02154940;

    {
        if (NULL == ob) {
            return;
        }
        if (*(s32 *) (0xb0 + ob) != 0) {
            return;
        }
        piVar5 = 0xc10 + ob;
    }
    {
        u8 *a5                 = piVar5 + 0x294;
        (*(vu32 *) 0x04000000) = ((*(vu32 *) 0x04000000) & 0xffcfffef) | 0x00200010;
        piVar6                 = 0xc34 + ob;
        if (*(u32 *) a5 != 0) {
            func_020ef830((u32 *) a5);
        }
    }
    if (*(u32 *) piVar5 != 0) {
        func_020ef954(piVar5);
    }
    if (*(u32 *) piVar6 != 0) {
        func_020ef890((u32 *) piVar6);
    }
    {
        Unk1 *ob2 = (Unk1 *) (data_02154940);
        Obj *q    = (Obj *) ((u8 *) ob2 + 0xf000);
        if (q->unk_f80 != 0) {
            switch (ob2->unk_ac) {
                case 1:
                case 2: {
                    u16 cnt = ob2->unk_ff84;
                    if (cnt < 16) {
                        ob2->unk_ff84 = cnt + ob2->unk_ff86;
                        func_020d95b4(((Unk2 *) data_02154940)->unk_ff84);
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
                u16 cnt2 = ob2->unk_ff84;
                if (cnt2 != 0) {
                    ob2->unk_ff84 = cnt2 - ob2->unk_ff86;
                    func_020d95b4(((Unk2 *) data_02154940)->unk_ff84);
                }
            }
        }
    }
dflt: {
    Unk3 *ob3 = (Unk3 *) (data_02154940);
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
        Unk4 *q42 = (Unk4 *) ((u8 *) ob3 + 0xc10);
        s32 v42   = q42->unk_7bc;
        u8 *p42   = (u8 *) q42 + 0x7bc;
        if (v42 == 0) {
            return;
        }
        (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
        func_020f0358(p42);
        return;
    }
    {
        u8 *q7 = (u8 *) ob3 + 0xc10;
        pA     = q7 + 0x528;
        pB     = q7 + 0x7bc;
    }
    (*(vu32 *) 0x04001000) = ((*(vu32 *) 0x04001000) & 0xffcfffef) | 0x00200010;
    pC                     = pA + 36;
    {
        Unk5 *q8 = (Unk5 *) (data_02154940 + 0xb000);
        switch (q8->unk_65c) {
            case 0:
                break;
            case 1:
                func_020f019c(pC);
                break;
            case 2:
                func_020eff20(pC);
                break;
            case 5:
                func_020f0140(pC);
                break;
            case 6:
                func_020efec4(pC);
                break;
            case 3:
                func_020efd38(pC);
                break;
            case 4:
                func_020efb7c(pC);
                break;
            case 7:
                func_020ef9c0(pC);
                break;
        }
    }
    {
        u8 *ob4     = data_02154940;
        Unk5 *q9    = (Unk5 *) (ob4 + 0xb000);
        q9->unk_65c = 0;
    }
    if (*(u32 *) pB != 0) {
        func_020f0358(pB);
    }
    {
        s32 iVar9 = ((Unk2 *) data_02154940)->unk_b8;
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
        func_020f02dc(pA);
    }
    if (*(u32 *) pC != 0) {
        func_020f00dc(pC);
    }
    {
        Unk7 *ob5 = (Unk7 *) (data_02154940);
        ((void (*)(u8 *))(*(u32 *) (ob5->unk_c0 + 0x1c)))((u8 *) ob5 + 0xc4);
    }
}
}
