/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_propagation off" -pragma "opt_strength_reduction off" */
/* func_ov009_0215c3dc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov009_0215fb8c[];
extern u8 data_ov009_0215fb9c[];
extern u8 data_ov009_0215fbac[];
extern u8 data_ov009_0215fbc0[];
extern u8 data_ov009_0215fbd0[];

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

extern u8 data_ov009_0215fbe0[];

extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov009_0215fb44(void);
extern void func_ov009_0215fb70(void);

s32 func_02085f8c(void);
s32 func_02085f84(s32 a);
void func_020899f8(s32 a, s32 b);
void func_020899f4(s32 a, s32 b);
void func_02089834(s32 a, s32 b);
void func_020899f0(s32 a, s32 b);
void func_0208cf34(s32 a, s32 b);
void func_02088f4c(s32 a);
s32 func_02088770(s32 a, s32 b);
void func_02088740(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
void func_020886e8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_0208863c(s32 a, s32 b);
s32 func_ov009_0215f960(s32 a);
s32 func_0208cee4(s32 a);
s32 func_02089ce0(s32 a);
s32 func_02089cac(s32 a);
void func_0208741c(s32 a);
void func_02077d90(s32 a, s32 b);
void func_0207800c(s32 a, s32 b);
void func_020730c0(s32 a);
s32 func_02073964(s32 a);
void func_0208c3e8(s32 a, s32 b);
s32 func_0208c748(s32 a, s32 b);
s32 func_0208c3ac(s32 a);
void func_0206fba0(s32 a, s32 b);
void func_0205a120(s32 a, s32 b, s32 c);
void func_02073974(s32 a, s32 b);
void func_ov009_0215f790(s32 a, s32 b, s32 c);
void func_02086a4c(s32 a, s32 b, s32 c);
s32 func_0207352c(s32 a, s32 b, s32 c);
void func_0206fc08(s32 a, s32 b, s32 c, s32 d);
void func_0206f9d0(s32 a, s32 b);
s32 func_02073924(s32 a);
void func_020670cc(s32 a, s32 b, s32 c);
void func_020668c8(s32 a, s32 b, s32 c);
u64 func_02066c08(s32 a, s32 b, s32 c);
void func_02088a34(s32 a, s32 b);

void func_ov009_0215f2dc(void) {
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

    iVar2               = func_02085f8c();
    piVar3              = func_02085f84(iVar2);
    ((Obj *) F)->unk_00 = 0xff;
    ((Obj *) F)->unk_02 = 0;
    func_020899f8(piVar3, (s32) (F + 0));
    func_020899f4(piVar3, 5);
    func_02089834(0, (s32) func_020899d4);
    func_02089834(1, (s32) func_0208990c);
    func_02089834(2, (s32) func_02089868);
    func_02089834(3, (s32) func_ov009_0215fb44);
    func_02089834(4, (s32) func_ov009_0215fb70);
    func_020899f0(piVar3, 2);
    func_0208cf34(piVar3, 0);
    func_02088f4c((s32) (F + 36));
    ((Obj *) F)->unk_26 = 1;
    ((Obj *) F)->unk_2a = 1;
    ((Obj *) F)->unk_2e = 1;
    ((Obj *) F)->unk_2c = 0;
    ((Obj *) F)->unk_32 = 8;
    ((Obj *) F)->unk_3a = 7;
    ((Obj *) F)->unk_3c = 16;
    ((Obj *) F)->unk_34 = 64;
    puVar4              = func_02088770(piVar3, (s32) (F + 36));
    func_02088740(puVar4 + 44, 1, 0, 0, 1, 5, 1, 0);
    func_020886e8(puVar4 + 44, 1, 0, 0, 0, 5, 1);
    func_0208863c(puVar4, 0xfc00);
    puVar5                                         = func_ov009_0215f960(piVar3);
    *(s32 *) data_ov009_0215fbe0                   = puVar5;
    iVar2                                          = func_0208cee4((s32) data_ov009_0215fb8c);
    iVar6                                          = func_0208cee4((s32) data_ov009_0215fb9c);
    uVar10                                         = func_0208cee4((s32) data_ov009_0215fbac);
    piVar7                                         = func_02089ce0(iVar2);
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xf4) = piVar7;
    piVar7                                         = func_02089cac(iVar6);
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xf8) = piVar7;
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xfc) = uVar10;
    func_0208741c(puVar4);
    func_02077d90(4, 1);
    func_0207800c(0x8000, 1);
    zr = 0;
    func_020730c0(zr);
    iVarB = func_02073964(zr);
    iVar2 = *(s32 *) (iVarB + ((Unk1 *) iVarB)->unk_0e + 0xc);
    iVarB = iVarB + iVar2;
    func_0208c3e8(piVar3, iVar2);
    iVar2                                          = func_0208c748(piVar3, zr);
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xdc) = iVar2;
    iVar8                                          = func_0208c748(piVar3, 4);
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xe0) = iVar8;
    iVar2                                          = func_0208c748(piVar3, 0x1e2);
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xe4) = iVar2;
    uVar10                                         = func_0208c3ac((s32) data_ov009_0215fbc0);
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xec) = uVar10;
    func_0206fba0(*(s32 *) data_ov009_0215fbe0 + 0x7c, iVarB);
    func_0205a120((s32) (F + 20), 0x10, (s32) data_ov009_0215fbd0);
    func_02073974(iVarB + 0x40, (s32) (F + 20));
    func_ov009_0215f790(iVarB, 0, 0);
    func_02086a4c((s32) (F + 4), piVar3, 4);
    i = 0;
    {
        s32 f4 = (s32) (F + 4);
        s32 zc = i;
        s32 zb = i;
        do {
            Unk3 *rec;
            Unk4 *ep;
            uVar10 = func_0207352c(f4, *(s32 *) (*(u32 *) data_ov009_0215fbe0 + 0xdc), iVarB);
            *(s32 *) (*(u32 *) data_ov009_0215fbe0 + i * 4 + 0xd0) = uVar10;
            iVar8                                                  = *(u32 *) data_ov009_0215fbe0 + i * 4;
            func_0206fc08(((Unk2 *) iVar8)->unk_d0, ((Unk2 *) iVar8)->unk_dc, iVarB, zc);
            rec   = (Unk3 *) ((u8 *) *(s32 *) (*(u32 *) data_ov009_0215fbe0 + i * 4 + 0xd0));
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
            func_0206f9d0(*(u32 *) data_ov009_0215fbe0 + 0x7c, *(s32 *) (*(u32 *) data_ov009_0215fbe0 + i * 4 + 0xd0));
            i++;
        } while (i < 3);
    }
    uVar10 = func_0207352c((s32) (F + 4), *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xec), iVarB);
    *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xe8) = uVar10;
    uVar12                                         = (Unk5 *) (*(s32 *) data_ov009_0215fbe0);
    uVar11                                         = func_02073924(zr);
    func_0206fc08(uVar12->unk_e8, uVar12->unk_ec, iVarB, uVar11);
    func_0206f9d0(*(s32 *) data_ov009_0215fbe0 + 0x7c, *(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xe8));
    func_020670cc(*(s32 *) (*(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xf8) + 0xc), 0, 0x200);
    func_020668c8(*(s32 *) (*(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xf4) + 0x14), 0, 0x8000);
    uVar14 = func_02066c08(*(s32 *) (*(s32 *) data_ov009_0215fbe0 + 0xfc), 0, 0x800);
    func_02088a34((s32) uVar14, (s32) (uVar14 >> 32));
}
