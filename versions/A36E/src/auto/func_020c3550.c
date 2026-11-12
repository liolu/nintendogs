/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d3920 from projets/nintendogs-shiba-friends/src/donor/func_020d3920.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u32 w[3];
} T12;
extern u32 data_0215492c;
extern u32 data_02154920;
extern u32 data_0215491c;
extern void func_02080a44(u32 a, u32 b);
extern void func_02080ad8(u32 a, u32 b, u32 c);
extern void func_020c36a8(void);
extern u8 *func_02103634(void);
extern void func_0208c39c(u8 *a, u8 *b, u32 *c);
extern void func_0209a80c(u8 *a, u32 b, u32 *c);
extern s32 func_0210d28c(u8 *p);
s32 func_020c3550(u8 *param_1) {
    u8 *iVar7;
    s32 iVar4;
    u32 auStack_18[3];
    u32 V;
    s32 q12;
    iVar7 = *(u8 **) (param_1 + 0x214);
    V     = *(u32 *) &data_0215492c;
    iVar4 = V != 0 ? *(s32 *) V : 0;
    func_02080a44(iVar4, *(u32 *) (iVar7 + 0x1c));
    *(u32 *) (iVar7 + 0x1c) = 0;
    *(T12 *) &data_02154920 = *(T12 *) (param_1 + 188);
    q12                     = *(s32 *) (iVar7 + 0xc);
    *(s16 *) &data_0215491c = (s16) (q12 >> 5);
    V                       = *(u32 *) &data_0215492c;
    iVar4                   = V != 0 ? *(s32 *) V : 0;
    func_02080ad8(iVar4, 20, (u32) func_020c36a8);
    *(u32 *) (iVar7 + 4) = 0;
    iVar4                = (s32) func_02103634();
    func_0208c39c((u8 *) iVar4, param_1 + 188, auStack_18);
    func_0209a80c(param_1 + 400, 7, auStack_18);
    return func_0210d28c(param_1);
}
