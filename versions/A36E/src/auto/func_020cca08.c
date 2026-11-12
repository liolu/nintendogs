/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020dcdc0 from projets/nintendogs-shiba-friends/src/donor/func_020dcdc0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0213f6c8;
extern u32 data_0213f6dc;
extern u32 data_0212f1c8;
extern u32 data_0212f1d8;
extern void func_020cc8b0(void);
extern void func_020cc2ac(void);
extern void func_020cc90c(void);
extern void func_020cc298(void);
extern s32 func_020038a8(u8 *p, s32 a);
extern void func_0205ebd4(u8 *p, s32 a, u32 b, s32 c);
extern s32 func_0207d86c(u8 *p);
extern s32 func_02077eb0(s32 a, s32 b);
extern void func_0208d164(u8 *p, u8 *q, s32 a);
extern s32 func_02077b18(s32 a, u32 b);
extern void func_0208cf9c(u8 *p, s32 a, s32 b);
extern void func_0208bda8(u8 *p, s32 a);
void func_020cca08(u8 *param_1, u8 *param_2) {
    u8 acStack_50[64];
    u32 *p4;
    s32 uVar5;
    s32 iVar3;

    *(u32 *) (param_1 + 500)   = (u32) func_020cc8b0;
    *(u32 *) (param_1 + 0x1f8) = (u32) func_020cc2ac;
    *(u32 *) (param_1 + 0x1f0) = (u32) func_020cc90c;
    *(u32 *) (param_1 + 0x204) = (u32) func_020cc298;
    *(u32 *) (param_1 + 0x214) = func_020038a8(param_2, 0x1c);
    p4                         = *(u32 **) (param_1 + 0x214);
    if (p4 != 0) {
        uVar5 = *(s32 *) (param_1 + 0x1ec);
        func_0205ebd4(acStack_50, 0x40, (u32) &data_0213f6c8, uVar5);
        iVar3 = func_0207d86c(acStack_50);
        iVar3 = func_02077eb0(iVar3, 0);
        p4[5] = iVar3;
        func_0205ebd4(acStack_50, 0x40, (u32) &data_0213f6dc, *(s32 *) (param_1 + 0x1ec));
        iVar3 = func_0207d86c(acStack_50);
        iVar3 = func_02077eb0(iVar3, 0);
        p4[6] = iVar3;
        func_0208d164(param_1, param_2, 3);
        uVar5 = func_02077b18(*(s32 *) (*(u8 **) (param_1 + 0x1c) + 8) + 0x40, (u32) &data_0212f1c8);
        func_0208cf9c(param_1, 1, (s16) uVar5);
        uVar5 = func_02077b18(*(s32 *) (*(u8 **) (param_1 + 0x1c) + 8) + 0x40, (u32) &data_0212f1d8);
        func_0208cf9c(param_1, 2, (s16) uVar5);
        func_0208bda8(*(u8 **) (param_1 + 0x74) + 0x24, p4[5]);
        func_0208bda8(*(u8 **) (param_1 + 0x74) + 0x48, p4[6]);
        p4[3]                    = (u32) ((u8 *) ((u32) * (u8 **) (param_1 + 0x74) + 0x24) + 0x14);
        p4[4]                    = (u32) ((u8 *) ((u32) * (u8 **) (param_1 + 0x74) + 0x48) + 0x14);
        *(u32 *) (p4[3] + 0xc)   = 0;
        *(u32 *) (p4[4] + 0xc)   = 0;
        *(u32 *) (p4[3] + 8)     = 0;
        *(u32 *) (p4[4] + 8)     = 0;
        p4[0]                    = 0;
        p4[1]                    = 0;
        *(u16 *) ((u8 *) p4 + 8) = 0;
    }
    *(u32 *) (param_1 + 0xac) = 0;
}
