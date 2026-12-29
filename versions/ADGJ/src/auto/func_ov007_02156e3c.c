/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_propagation off" -pragma "opt_strength_reduction off" */
/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_propagation off" -pragma "opt_strength_reduction off" */
/* func_ov009_0215c3dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov007_02157740[];
extern u8 data_ov007_021576ec[];
extern u8 data_ov007_021576fc[];
extern u8 data_ov007_0215770c[];
extern u8 data_ov007_02157720[];
extern u8 data_ov007_02157730[];

extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov007_021576a4(void);
extern void func_ov007_021576d0(void);

s32 func_02002dec(void);
s32 func_02002de4(s32 a);
void func_02006850(s32 a, s32 b);
void func_0200684c(s32 a, s32 b);
void func_0200668c(s32 a, s32 b);
void func_02006848(s32 a, s32 b);
void func_020fc3d4(s32 a, s32 b);
void func_02005da4(s32 a);
s32 func_020055c8(s32 a, s32 b);
void func_02005598(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
void func_02005540(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_02005494(s32 a, s32 b);
s32 func_ov007_021574c0(s32 a);
s32 func_020fc384(s32 a);
s32 func_02006b38(s32 a);
s32 func_02006b04(s32 a);
void func_02004274(s32 a);
void func_020aca84(s32 a, s32 b);
void func_020acd00(s32 a, s32 b);
void func_020a7fb4(s32 a);
s32 func_020a8858(s32 a);
void func_020fbb0c(s32 a, s32 b);
s32 func_020fbdb4(s32 a, s32 b);
s32 func_020fbad0(s32 a);
void func_020a5620(s32 a, s32 b);
void func_0208e568(s32 a, s32 b, s32 c);
void func_020a8868(s32 a, s32 b);
void func_ov007_021572f0(s32 a, s32 b, s32 c);
void func_020038a4(s32 a, s32 b, s32 c);
s32 func_020a8420(s32 a, s32 b, s32 c);
void func_020a5688(s32 a, s32 b, s32 c, s32 d);
void func_020a5450(s32 a, s32 b);
s32 func_020a8818(s32 a);
void func_0209ccc0(s32 a, s32 b, s32 c);
void func_0209c4bc(s32 a, s32 b, s32 c);
u64 func_0209c7fc(s32 a, s32 b, s32 c);
void func_0200588c(s32 a, s32 b);

void func_ov007_02156e3c(void) {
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
    s32 uVar12;
    u8 F[80];
    u64 uVar14;

    iVar2            = func_02002dec();
    piVar3           = func_02002de4(iVar2);
    *(u16 *) (F + 0) = 0xff;
    *(u16 *) (F + 2) = 0;
    func_02006850(piVar3, (s32) (F + 0));
    func_0200684c(piVar3, 5);
    func_0200668c(0, (s32) func_0200682c);
    func_0200668c(1, (s32) func_02006764);
    func_0200668c(2, (s32) func_020066c0);
    func_0200668c(3, (s32) func_ov007_021576a4);
    func_0200668c(4, (s32) func_ov007_021576d0);
    func_02006848(piVar3, 2);
    func_020fc3d4(piVar3, 0);
    func_02005da4((s32) (F + 36));
    *(u16 *) (F + 38) = 1;
    *(u16 *) (F + 42) = 1;
    *(u16 *) (F + 46) = 1;
    *(u16 *) (F + 44) = 0;
    *(u16 *) (F + 50) = 8;
    *(u16 *) (F + 58) = 7;
    *(u16 *) (F + 60) = 16;
    *(u16 *) (F + 52) = 64;
    puVar4            = func_020055c8(piVar3, (s32) (F + 36));
    func_02005598(puVar4 + 44, 1, 0, 0, 1, 5, 1, 0);
    func_02005540(puVar4 + 44, 1, 0, 0, 0, 5, 1);
    func_02005494(puVar4, 0xfc00);
    puVar5                                         = func_ov007_021574c0(piVar3);
    *(s32 *) data_ov007_02157740                   = puVar5;
    iVar2                                          = func_020fc384((s32) data_ov007_021576ec);
    iVar6                                          = func_020fc384((s32) data_ov007_021576fc);
    uVar10                                         = func_020fc384((s32) data_ov007_0215770c);
    piVar7                                         = func_02006b38(iVar2);
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xf4) = piVar7;
    piVar7                                         = func_02006b04(iVar6);
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xf8) = piVar7;
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xfc) = uVar10;
    func_02004274(puVar4);
    func_020aca84(4, 1);
    func_020acd00(0x8000, 1);
    zr = 0;
    func_020a7fb4(zr);
    iVarB = func_020a8858(zr);
    iVar2 = *(s32 *) (iVarB + *(u16 *) (iVarB + 0xe) + 0xc);
    iVarB = iVarB + iVar2;
    func_020fbb0c(piVar3, iVar2);
    iVar2                                          = func_020fbdb4(piVar3, zr);
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xdc) = iVar2;
    iVar8                                          = func_020fbdb4(piVar3, 4);
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xe0) = iVar8;
    iVar2                                          = func_020fbdb4(piVar3, 0x1e1);
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xe4) = iVar2;
    uVar10                                         = func_020fbad0((s32) data_ov007_02157720);
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xec) = uVar10;
    func_020a5620(*(s32 *) data_ov007_02157740 + 0x7c, iVarB);
    func_0208e568((s32) (F + 20), 0x10, (s32) data_ov007_02157730);
    func_020a8868(iVarB + 0x40, (s32) (F + 20));
    func_ov007_021572f0(iVarB, 0, 0);
    func_020038a4((s32) (F + 4), piVar3, 4);
    i = 0;
    {
        s32 f4 = (s32) (F + 4);
        s32 zc = i;
        s32 zb = i;
        do {
            u8 *rec;
            u8 *ep;
            uVar10 = func_020a8420(f4, *(s32 *) (*(u32 *) data_ov007_02157740 + 0xdc), iVarB);
            *(s32 *) (*(u32 *) data_ov007_02157740 + i * 4 + 0xd0) = uVar10;
            iVar8                                                  = *(u32 *) data_ov007_02157740 + i * 4;
            func_020a5688(*(s32 *) (iVar8 + 0xd0), *(s32 *) (iVar8 + 0xdc), iVarB, zc);
            rec   = (u8 *) *(s32 *) (*(u32 *) data_ov007_02157740 + i * 4 + 0xd0);
            iVar8 = zb;
            if ((s32) * (u8 *) (rec + 0x19) > 0) {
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
                                ep                   = rec + iVar8 * 2;
                                *(u16 *) (ep + 0x1a) = *(u16 *) (ep + 0x1a) & ~0x100;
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
                        ep                   = rec + iVar8 * 2;
                        *(u16 *) (ep + 0x1a) = *(u16 *) (ep + 0x1a) & ~0x100;
                    }
                    goto next;
                dflt:
                    if (i != 0) {
                        ep                   = rec + iVar8 * 2;
                        *(u16 *) (ep + 0x1a) = *(u16 *) (ep + 0x1a) & ~0x100;
                    }
                next:
                    iVar8++;
                } while (iVar8 < *(u8 *) (rec + 0x19));
            }
            func_020a5450(*(u32 *) data_ov007_02157740 + 0x7c, *(s32 *) (*(u32 *) data_ov007_02157740 + i * 4 + 0xd0));
            i++;
        } while (i < 3);
    }
    uVar10 = func_020a8420((s32) (F + 4), *(s32 *) (*(s32 *) data_ov007_02157740 + 0xec), iVarB);
    *(s32 *) (*(s32 *) data_ov007_02157740 + 0xe8) = uVar10;
    uVar12                                         = *(s32 *) data_ov007_02157740;
    uVar11                                         = func_020a8818(zr);
    func_020a5688(*(s32 *) (uVar12 + 0xe8), *(s32 *) (uVar12 + 0xec), iVarB, uVar11);
    func_020a5450(*(s32 *) data_ov007_02157740 + 0x7c, *(s32 *) (*(s32 *) data_ov007_02157740 + 0xe8));
    func_0209ccc0(*(s32 *) (*(s32 *) (*(s32 *) data_ov007_02157740 + 0xf8) + 0xc), 0, 0x200);
    func_0209c4bc(*(s32 *) (*(s32 *) (*(s32 *) data_ov007_02157740 + 0xf4) + 0x14), 0, 0x8000);
    uVar14 = func_0209c7fc(*(s32 *) (*(s32 *) data_ov007_02157740 + 0xfc), 0, 0x800);
    func_0200588c((s32) uVar14, (s32) (uVar14 >> 32));
}
