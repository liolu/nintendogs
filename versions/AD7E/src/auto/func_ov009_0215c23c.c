/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_propagation off" -pragma "opt_strength_reduction off" */
/* func_ov009_0215c3dc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov009_0215caec[];
extern u8 data_ov009_0215cafc[];
extern u8 data_ov009_0215cb0c[];
extern u8 data_ov009_0215cb20[];
extern u8 data_ov009_0215cb30[];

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

extern u8 data_ov009_0215cb40[];

extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov009_0215caa4(void);
extern void func_ov009_0215cad0(void);

s32 func_02002ed0(void);
s32 func_02002ec8(s32 a);
void func_02006934(s32 a, s32 b);
void func_02006930(s32 a, s32 b);
void func_02006770(s32 a, s32 b);
void func_0200692c(s32 a, s32 b);
void func_020b30e0(s32 a, s32 b);
void func_02005e88(s32 a);
s32 func_020056ac(s32 a, s32 b);
void func_0200567c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
void func_02005624(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_02005578(s32 a, s32 b);
s32 func_ov009_0215c8c0(s32 a);
s32 func_020b3090(s32 a);
s32 func_02006c1c(s32 a);
s32 func_02006be8(s32 a);
void func_02004358(s32 a);
void func_0207cd30(s32 a, s32 b);
void func_0207cfac(s32 a, s32 b);
void func_02078060(s32 a);
s32 func_02078904(s32 a);
void func_020b2500(s32 a, s32 b);
s32 func_020b2860(s32 a, s32 b);
s32 func_020b24c4(s32 a);
void func_02074b40(s32 a, s32 b);
void func_0205f0c0(s32 a, s32 b, s32 c);
void func_02078914(s32 a, s32 b);
void func_ov009_0215c6f0(s32 a, s32 b, s32 c);
void func_02003988(s32 a, s32 b, s32 c);
s32 func_020784cc(s32 a, s32 b, s32 c);
void func_02074ba8(s32 a, s32 b, s32 c, s32 d);
void func_02074970(s32 a, s32 b);
s32 func_020788c4(s32 a);
void func_0206c06c(s32 a, s32 b, s32 c);
void func_0206b868(s32 a, s32 b, s32 c);
u64 func_0206bba8(s32 a, s32 b, s32 c);
void func_02005970(s32 a, s32 b);

void func_ov009_0215c23c(void) {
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

    iVar2               = func_02002ed0();
    piVar3              = func_02002ec8(iVar2);
    ((Obj *) F)->unk_00 = 0xff;
    ((Obj *) F)->unk_02 = 0;
    func_02006934(piVar3, (s32) (F + 0));
    func_02006930(piVar3, 5);
    func_02006770(0, (s32) func_02006910);
    func_02006770(1, (s32) func_02006848);
    func_02006770(2, (s32) func_020067a4);
    func_02006770(3, (s32) func_ov009_0215caa4);
    func_02006770(4, (s32) func_ov009_0215cad0);
    func_0200692c(piVar3, 2);
    func_020b30e0(piVar3, 0);
    func_02005e88((s32) (F + 36));
    ((Obj *) F)->unk_26 = 1;
    ((Obj *) F)->unk_2a = 1;
    ((Obj *) F)->unk_2e = 1;
    ((Obj *) F)->unk_2c = 0;
    ((Obj *) F)->unk_32 = 8;
    ((Obj *) F)->unk_3a = 7;
    ((Obj *) F)->unk_3c = 16;
    ((Obj *) F)->unk_34 = 64;
    puVar4              = func_020056ac(piVar3, (s32) (F + 36));
    func_0200567c(puVar4 + 44, 1, 0, 0, 1, 5, 1, 0);
    func_02005624(puVar4 + 44, 1, 0, 0, 0, 5, 1);
    func_02005578(puVar4, 0xfc00);
    puVar5                                         = func_ov009_0215c8c0(piVar3);
    *(s32 *) data_ov009_0215cb40                   = puVar5;
    iVar2                                          = func_020b3090((s32) data_ov009_0215caec);
    iVar6                                          = func_020b3090((s32) data_ov009_0215cafc);
    uVar10                                         = func_020b3090((s32) data_ov009_0215cb0c);
    piVar7                                         = func_02006c1c(iVar2);
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xf4) = piVar7;
    piVar7                                         = func_02006be8(iVar6);
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xf8) = piVar7;
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xfc) = uVar10;
    func_02004358(puVar4);
    func_0207cd30(4, 1);
    func_0207cfac(0x8000, 1);
    zr = 0;
    func_02078060(zr);
    iVarB = func_02078904(zr);
    iVar2 = *(s32 *) (iVarB + ((Unk1 *) iVarB)->unk_0e + 0xc);
    iVarB = iVarB + iVar2;
    func_020b2500(piVar3, iVar2);
    iVar2                                          = func_020b2860(piVar3, zr);
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xdc) = iVar2;
    iVar8                                          = func_020b2860(piVar3, 4);
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xe0) = iVar8;
    iVar2                                          = func_020b2860(piVar3, 0x1e2);
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xe4) = iVar2;
    uVar10                                         = func_020b24c4((s32) data_ov009_0215cb20);
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xec) = uVar10;
    func_02074b40(*(s32 *) data_ov009_0215cb40 + 0x7c, iVarB);
    func_0205f0c0((s32) (F + 20), 0x10, (s32) data_ov009_0215cb30);
    func_02078914(iVarB + 0x40, (s32) (F + 20));
    func_ov009_0215c6f0(iVarB, 0, 0);
    func_02003988((s32) (F + 4), piVar3, 4);
    i = 0;
    {
        s32 f4 = (s32) (F + 4);
        s32 zc = i;
        s32 zb = i;
        do {
            Unk3 *rec;
            Unk4 *ep;
            uVar10 = func_020784cc(f4, *(s32 *) (*(u32 *) data_ov009_0215cb40 + 0xdc), iVarB);
            *(s32 *) (*(u32 *) data_ov009_0215cb40 + i * 4 + 0xd0) = uVar10;
            iVar8                                                  = *(u32 *) data_ov009_0215cb40 + i * 4;
            func_02074ba8(((Unk2 *) iVar8)->unk_d0, ((Unk2 *) iVar8)->unk_dc, iVarB, zc);
            rec   = (Unk3 *) ((u8 *) *(s32 *) (*(u32 *) data_ov009_0215cb40 + i * 4 + 0xd0));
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
            func_02074970(*(u32 *) data_ov009_0215cb40 + 0x7c, *(s32 *) (*(u32 *) data_ov009_0215cb40 + i * 4 + 0xd0));
            i++;
        } while (i < 3);
    }
    uVar10 = func_020784cc((s32) (F + 4), *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xec), iVarB);
    *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xe8) = uVar10;
    uVar12                                         = (Unk5 *) (*(s32 *) data_ov009_0215cb40);
    uVar11                                         = func_020788c4(zr);
    func_02074ba8(uVar12->unk_e8, uVar12->unk_ec, iVarB, uVar11);
    func_02074970(*(s32 *) data_ov009_0215cb40 + 0x7c, *(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xe8));
    func_0206c06c(*(s32 *) (*(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xf8) + 0xc), 0, 0x200);
    func_0206b868(*(s32 *) (*(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xf4) + 0x14), 0, 0x8000);
    uVar14 = func_0206bba8(*(s32 *) (*(s32 *) data_ov009_0215cb40 + 0xfc), 0, 0x800);
    func_02005970((s32) uVar14, (s32) (uVar14 >> 32));
}
