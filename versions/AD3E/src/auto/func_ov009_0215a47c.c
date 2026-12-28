/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_propagation off" -pragma "opt_strength_reduction off" */
/* func_ov009_0215c3dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov009_0215ad2c[];
extern u8 data_ov009_0215ad3c[];
extern u8 data_ov009_0215ad4c[];
extern u8 data_ov009_0215ad60[];
extern u8 data_ov009_0215ad70[];

typedef struct {
    u8 unk_00[0xe8];
    s32 unk_e8;
    s32 unk_ec;
} Unk5;

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
} Unk4;

typedef struct {
    u8 unk_00[0x19];
    u8 unk_19;
} Unk3;

typedef struct {
    u8 unk_00[0xd0];
    s32 unk_d0;
    u8 unk_d4[0x8];
    s32 unk_dc;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0x22];
    u16 unk_26;
    u8 unk_28[0x2];
    u16 unk_2a;
    u16 unk_2c;
    u16 unk_2e;
    u8 unk_30[0x2];
    u16 unk_32;
    u16 unk_34;
    u8 unk_36[0x4];
    u16 unk_3a;
    u16 unk_3c;
} Obj;

extern u8 data_ov009_0215ad80[];

extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov009_0215ace4(void);
extern void func_ov009_0215ad10(void);

s32 func_02002e50(void);
s32 func_02002e48(s32 a);
void func_020068b4(s32 a, s32 b);
void func_020068b0(s32 a, s32 b);
void func_020066f0(s32 a, s32 b);
void func_020068ac(s32 a, s32 b);
void func_020c77e0(s32 a, s32 b);
void func_02005e08(s32 a);
s32 func_0200562c(s32 a, s32 b);
void func_020055fc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
void func_020055a4(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_020054f8(s32 a, s32 b);
s32 func_ov009_0215ab00(s32 a);
s32 func_020c7790(s32 a);
s32 func_02006b9c(s32 a);
s32 func_02006b68(s32 a);
void func_020042d8(s32 a);
void func_0207c7c8(s32 a, s32 b);
void func_0207ca44(s32 a, s32 b);
void func_02077ac8(s32 a);
s32 func_0207836c(s32 a);
void func_020c6edc(s32 a, s32 b);
s32 func_020c7184(s32 a, s32 b);
s32 func_020c6ea0(s32 a);
void func_020745a8(s32 a, s32 b);
void func_0205ece8(s32 a, s32 b, s32 c);
void func_0207837c(s32 a, s32 b);
void func_ov009_0215a930(s32 a, s32 b, s32 c);
void func_02003908(s32 a, s32 b, s32 c);
s32 func_02077f34(s32 a, s32 b, s32 c);
void func_02074610(s32 a, s32 b, s32 c, s32 d);
void func_020743d8(s32 a, s32 b);
s32 func_0207832c(s32 a);
void func_0206bcb0(s32 a, s32 b, s32 c);
void func_0206b4ac(s32 a, s32 b, s32 c);
u64 func_0206b7ec(s32 a, s32 b, s32 c);
void func_020058f0(s32 a, s32 b);

void func_ov009_0215a47c(void) {
    s32 iVar2;
    s32 zr;
    s32 iVar6;
    s32 piVar3;
    s32 puVar4;
    s32 uVar10;
    s32 i;
    s32 iVarB;
    s32 iVar8;
    s32 puVar5;
    s32 piVar7;
    s32 uVar11;
    Unk5 *uVar12;
    u8 F[80];
    u64 uVar14;

    iVar2               = func_02002e50();
    piVar3              = func_02002e48(iVar2);
    ((Obj *) F)->unk_00 = 0xff;
    ((Obj *) F)->unk_02 = 0;
    func_020068b4(piVar3, (s32) (F + 0));
    func_020068b0(piVar3, 5);
    func_020066f0(0, (s32) func_02006890);
    func_020066f0(1, (s32) func_020067c8);
    func_020066f0(2, (s32) func_02006724);
    func_020066f0(3, (s32) func_ov009_0215ace4);
    func_020066f0(4, (s32) func_ov009_0215ad10);
    func_020068ac(piVar3, 2);
    func_020c77e0(piVar3, 0);
    func_02005e08((s32) (F + 36));
    ((Obj *) F)->unk_26 = 1;
    ((Obj *) F)->unk_2a = 1;
    ((Obj *) F)->unk_2e = 1;
    ((Obj *) F)->unk_2c = 0;
    ((Obj *) F)->unk_32 = 8;
    ((Obj *) F)->unk_3a = 7;
    ((Obj *) F)->unk_3c = 16;
    ((Obj *) F)->unk_34 = 64;
    puVar4              = func_0200562c(piVar3, (s32) (F + 36));
    func_020055fc(puVar4 + 44, 1, 0, 0, 1, 5, 1, 0);
    func_020055a4(puVar4 + 44, 1, 0, 0, 0, 5, 1);
    func_020054f8(puVar4, 0xfc00);
    puVar5                                         = func_ov009_0215ab00(piVar3);
    *(s32 *) data_ov009_0215ad80                   = puVar5;
    iVar2                                          = func_020c7790((s32) data_ov009_0215ad2c);
    iVar6                                          = func_020c7790((s32) data_ov009_0215ad3c);
    uVar10                                         = func_020c7790((s32) data_ov009_0215ad4c);
    piVar7                                         = func_02006b9c(iVar2);
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xf4) = piVar7;
    piVar7                                         = func_02006b68(iVar6);
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xf8) = piVar7;
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xfc) = uVar10;
    func_020042d8(puVar4);
    func_0207c7c8(4, 1);
    func_0207ca44(0x8000, 1);
    zr = 0;
    func_02077ac8(zr);
    iVarB = func_0207836c(zr);
    iVar2 = *(s32 *) (iVarB + ((Unk1 *) iVarB)->unk_0e + 0xc);
    iVarB = iVarB + iVar2;
    func_020c6edc(piVar3, iVar2);
    iVar2                                          = func_020c7184(piVar3, zr);
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xdc) = iVar2;
    iVar8                                          = func_020c7184(piVar3, 4);
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xe0) = iVar8;
    iVar2                                          = func_020c7184(piVar3, 0x1e2);
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xe4) = iVar2;
    uVar10                                         = func_020c6ea0((s32) data_ov009_0215ad60);
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xec) = uVar10;
    func_020745a8(*(s32 *) data_ov009_0215ad80 + 0x7c, iVarB);
    func_0205ece8((s32) (F + 20), 0x10, (s32) data_ov009_0215ad70);
    func_0207837c(iVarB + 0x40, (s32) (F + 20));
    func_ov009_0215a930(iVarB, 0, 0);
    func_02003908((s32) (F + 4), piVar3, 4);
    i = 0;
    {
        s32 f4 = (s32) (F + 4);
        s32 zc = i;
        s32 zb = i;
        do {
            Unk3 *rec;
            Unk4 *ep;
            uVar10 = func_02077f34(f4, *(s32 *) (*(u32 *) data_ov009_0215ad80 + 0xdc), iVarB);
            *(s32 *) (*(u32 *) data_ov009_0215ad80 + i * 4 + 0xd0) = uVar10;
            iVar8                                                  = *(u32 *) data_ov009_0215ad80 + i * 4;
            func_02074610(((Unk2 *) iVar8)->unk_d0, ((Unk2 *) iVar8)->unk_dc, iVarB, zc);
            rec   = (Unk3 *) ((u8 *) *(s32 *) (*(u32 *) data_ov009_0215ad80 + i * 4 + 0xd0));
            iVar8 = zb;
            if ((s32) rec->unk_19 > 0) {
                do {
                    switch (iVar8) {
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                        case 14:
                        case 15:
                        case 16:
                        case 17:
                            if (i != 2) {
                                ep         = (Unk4 *) ((u8 *) rec + iVar8 * 2);
                                ep->unk_1a = ep->unk_1a & ~0x100;
                            }
                            goto next;
                        case 18:
                        case 19:
                        case 20:
                        case 21:
                        case 22:
                        case 23:
                        case 24:
                        case 25:
                        case 26:
                        case 27:
                        case 28:
                        case 29:
                            break;
                        default:
                            goto dflt;
                    }
                    if (i != 1) {
                        ep         = (Unk4 *) ((u8 *) rec + iVar8 * 2);
                        ep->unk_1a = ep->unk_1a & ~0x100;
                    }
                    goto next;
                dflt:
                    if (i != 0) {
                        ep         = (Unk4 *) ((u8 *) rec + iVar8 * 2);
                        ep->unk_1a = ep->unk_1a & ~0x100;
                    }
                next:
                    iVar8++;
                } while (iVar8 < rec->unk_19);
            }
            func_020743d8(*(u32 *) data_ov009_0215ad80 + 0x7c, *(s32 *) (*(u32 *) data_ov009_0215ad80 + i * 4 + 0xd0));
            i++;
        } while (i < 3);
    }
    uVar10 = func_02077f34((s32) (F + 4), *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xec), iVarB);
    *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xe8) = uVar10;
    uVar12                                         = (Unk5 *) (*(s32 *) data_ov009_0215ad80);
    uVar11                                         = func_0207832c(zr);
    func_02074610(uVar12->unk_e8, uVar12->unk_ec, iVarB, uVar11);
    func_020743d8(*(s32 *) data_ov009_0215ad80 + 0x7c, *(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xe8));
    func_0206bcb0(*(s32 *) (*(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xf8) + 0xc), 0, 0x200);
    func_0206b4ac(*(s32 *) (*(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xf4) + 0x14), 0, 0x8000);
    uVar14 = func_0206b7ec(*(s32 *) (*(s32 *) data_ov009_0215ad80 + 0xfc), 0, 0x800);
    func_020058f0((s32) uVar14, (s32) (uVar14 >> 32));
}
