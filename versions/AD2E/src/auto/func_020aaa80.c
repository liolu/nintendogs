/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210adf8 from projets/nintendogs-shiba-friends/src/donor/func_0210adf8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_0212bf80[];
extern u8 data_0212bf90[];
extern u8 data_0212bf70[];
extern u8 data_0212bfa0[];
extern u8 data_0212bfb0[];
extern void func_020a7924(s32 a, s32 b);
extern s32 *func_020038a8(s32 *a, s32 b);
extern void func_020bd108(s32 *a, s32 *b, s32 c, s32 d);
extern u32 func_0207837c(s32 a, u8 *b);
extern void func_020ca7d8(s32 a, s16 b, void *c);
extern void func_020aa940(void);
extern void func_020a9ae4(void);
extern void func_020aaa7c(void);
extern void func_020a9a88(void);
extern void func_020ab154(void);
extern void func_020aadf8(void);
extern void func_020aad04(void);
extern void func_020aac10(void);
extern void func_020aaee8(void);
void func_020aaa80(s32 *param_1, s32 *param_2) {
    s32 *piVar3;
    u32 uVar2;

    func_020a7924((s32) param_1, 0x30);
    *(u32 *) ((u8 *) param_1 + 0x1f4)  = (u32) func_020aa940;
    *(u32 *) ((u8 *) param_1 + 0x1f8)  = (u32) func_020a9ae4;
    *(u32 *) ((u8 *) param_1 + 0x1f0)  = (u32) func_020aaa7c;
    *(u32 *) ((u8 *) param_1 + 0x1fc)  = (u32) func_020a9a88;
    *(u32 *) ((u8 *) param_1 + 0x124)  = 0x333;
    *(u32 *) ((u8 *) param_1 + 0x128)  = 0x800;
    *(u32 *) ((u8 *) param_1 + 0x12c)  = 3;
    *(s32 **) ((u8 *) param_1 + 0x214) = func_020038a8(param_2, 0xb0);
    piVar3                             = *(s32 **) ((u8 *) param_1 + 0x214);
    func_020bd108(piVar3, param_2, 4, 0xb33);
    piVar3[7] = 0;
    uVar2     = func_0207837c(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_0212bf80);
    func_020ca7d8((s32) param_1, (s16) uVar2, func_020ab154);
    uVar2 = func_0207837c(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_0212bf90);
    func_020ca7d8((s32) param_1, (s16) uVar2, func_020aadf8);
    uVar2 = func_0207837c(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_0212bf70);
    func_020ca7d8((s32) param_1, (s16) uVar2, func_020aad04);
    uVar2 = func_0207837c(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_0212bfa0);
    func_020ca7d8((s32) param_1, (s16) uVar2, func_020aac10);
    uVar2 = func_0207837c(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_0212bfb0);
    func_020ca7d8((s32) param_1, (s16) uVar2, func_020aaee8);
}
