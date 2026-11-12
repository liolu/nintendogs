/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b45e8 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020b45e8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef volatile u32 vu32;
extern u32 data_0215a078;
extern u8 *func_020038a8(s32 *p, u32 n);
extern s32 func_02002e50(void);
extern s32 func_02002e48(s32 v);
extern void func_02111d6c(s32 *p);
extern void func_020f3cd0(void);
extern void func_02111dd0(void);
extern void func_021112d8(s32 v);
extern void func_0210e4f0(void);
extern void func_02002fc0(u32 *a, u32 b);
extern u32 func_02002e60(u32 a, u32 b);
extern void func_02111740(u32 a, s32 b, s32 c);
extern void func_02111960(s32 v);
extern void func_02111220(s32 v);
extern void func_020d2b28(s32 a, s32 b);
extern void func_02111d58(void);
u32 func_0211daa0(u8 *param_1) {
    s32 k21;
    s32 bVar2;
    u32 *pa;
    u32 uVar4;
    u32 zero;
    s32 one;

    s16 uVar1;
    s32 iVar5;
    s32 *piVar6;
    u8 *puVar7;
    u32 uVar8;
    u32 local_48;
    u32 auStack_44[8];

    uVar1                   = *(s16 *) (param_1 + 6);
    local_48                = 0;
    bVar2                   = 1;
    iVar5                   = func_02002e50();
    piVar6                  = (s32 *) func_02002e48(iVar5);
    puVar7                  = func_020038a8(piVar6, 0x2324);
    *(u16 *) puVar7         = 1;
    *(s16 *) (puVar7 + 2)   = uVar1;
    *(u16 *) (puVar7 + 4)   = 0;
    *(u8 **) &data_0215a078 = puVar7;
    func_02111d6c(piVar6);
    func_020f3cd0();
    uVar4 = (u32) func_0210e4f0;

    pa   = auStack_44;
    k21  = 21;
    zero = 0;
    one  = 1;
    do {
        func_02111dd0();
        func_021112d8(*(s16 *) (param_1 + 6));
        func_02002fc0(pa, uVar4);
        uVar8                                            = func_02002e60((u32) pa, zero);
        *(u16 *) (*(vu32 *) &data_0215a078)              = 0;
        *(u16 *) ((u8 *) (*(vu32 *) &data_0215a078) + 4) = 0;
        if (uVar8 > 14) {
            goto big;
        }
        if (uVar8 >= 14) {
            goto c14;
        }
        if (uVar8 > 1) {
            goto small2;
        }
        if (uVar8 == 1) {
            bVar2 = zero;
        }
        goto endcase;
    small2:
        if (uVar8 > 9) {
            goto endcase;
        }
        if (uVar8 < 6) {
            goto endcase;
        }
        if (uVar8 == 6) {
            goto c6;
        }
        if (uVar8 == 9) {
            bVar2    = zero;
            local_48 = one;
        }
        goto endcase;
    big:
        if (uVar8 > 18) {
            goto big2;
        }
        if (uVar8 != 18) {
            goto endcase;
        }
        goto c18;
        goto endcase;
    big2:
        if (uVar8 != 21) {
            goto endcase;
        }
        goto c21;
        goto endcase;
    c6:
        func_02111740(zero, *(s16 *) (param_1 + 6), *(s16 *) (param_1 + 8));
        func_02002fc0(pa, uVar4);
        func_02002e60((u32) pa, zero);
        goto endcase;
    c14:
        func_02111960(*(s16 *) (param_1 + 6));
        func_02002fc0(pa, uVar4);
        func_02002e60((u32) pa, zero);
        goto endcase;
    c21:
        func_02111220(*(s16 *) (param_1 + 6));
        func_02002fc0(pa, uVar4);
        func_02002e60((u32) pa, zero);
        *(u16 *) ((u8 *) (*(vu32 *) &data_0215a078) + 4) = one;
        goto endcase;
    c18:
        func_020d2b28(k21, 1);
    endcase:;
    } while (bVar2);
    func_02111d58();
    data_0215a078 = 0;
    return local_48;
}
