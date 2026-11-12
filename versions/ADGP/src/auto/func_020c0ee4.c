/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210adf8 from projets/nintendogs-shiba-friends/src/donor/func_0210adf8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_021326f0[];
extern u8 data_02132700[];
extern u8 data_021326e0[];
extern u8 data_02132710[];
extern u8 data_02132720[];
extern void func_020bdd88(s32 a, s32 b);
extern s32 *func_020038b8(s32 *a, s32 b);
extern void func_020d356c(s32 *a, s32 *b, s32 c, s32 d);
extern u32 func_020788cc(s32 a, u8 *b);
extern void func_0208f624(s32 a, s16 b, void *c);
extern void func_020c0da4(void);
extern void func_020bff48(void);
extern void func_020c0ee0(void);
extern void func_020bfeec(void);
extern void func_020c15b8(void);
extern void func_020c125c(void);
extern void func_020c1168(void);
extern void func_020c1074(void);
extern void func_020c134c(void);
void func_020c0ee4(s32 *param_1, s32 *param_2) {
    s32 *piVar3;
    u32 uVar2;

    func_020bdd88((s32) param_1, 0x30);
    *(u32 *) ((u8 *) param_1 + 0x1f4)  = (u32) func_020c0da4;
    *(u32 *) ((u8 *) param_1 + 0x1f8)  = (u32) func_020bff48;
    *(u32 *) ((u8 *) param_1 + 0x1f0)  = (u32) func_020c0ee0;
    *(u32 *) ((u8 *) param_1 + 0x1fc)  = (u32) func_020bfeec;
    *(u32 *) ((u8 *) param_1 + 0x124)  = 0x333;
    *(u32 *) ((u8 *) param_1 + 0x128)  = 0x800;
    *(u32 *) ((u8 *) param_1 + 0x12c)  = 3;
    *(s32 **) ((u8 *) param_1 + 0x214) = func_020038b8(param_2, 0xb0);
    piVar3                             = *(s32 **) ((u8 *) param_1 + 0x214);
    func_020d356c(piVar3, param_2, 4, 0xb33);
    piVar3[7] = 0;
    uVar2     = func_020788cc(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_021326f0);
    func_0208f624((s32) param_1, (s16) uVar2, func_020c15b8);
    uVar2 = func_020788cc(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132700);
    func_0208f624((s32) param_1, (s16) uVar2, func_020c125c);
    uVar2 = func_020788cc(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_021326e0);
    func_0208f624((s32) param_1, (s16) uVar2, func_020c1168);
    uVar2 = func_020788cc(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132710);
    func_0208f624((s32) param_1, (s16) uVar2, func_020c1074);
    uVar2 = func_020788cc(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132720);
    func_0208f624((s32) param_1, (s16) uVar2, func_020c134c);
}
