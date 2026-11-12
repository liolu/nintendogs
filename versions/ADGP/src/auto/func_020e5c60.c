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
extern u32 data_0215bc94;
extern u32 data_0215bc88;
extern u32 data_0215bc84;
extern void func_02081678(u32 a, u32 b);
extern void func_0208170c(u32 a, u32 b, u32 c);
extern void func_020e5db8(void);
extern u8 *func_020bc430(void);
extern void func_0208ea3c(u8 *a, u8 *b, u32 *c);
extern void func_0209d4bc(u8 *a, u32 b, u32 *c);
extern s32 func_020c6088(u8 *p);
s32 func_020e5c60(u8 *param_1) {
    u8 *iVar7;
    s32 iVar4;
    u32 auStack_18[3];
    u32 V;
    s32 q12;
    iVar7 = *(u8 **) (param_1 + 0x214);
    V     = *(u32 *) &data_0215bc94;
    iVar4 = V != 0 ? *(s32 *) V : 0;
    func_02081678(iVar4, *(u32 *) (iVar7 + 0x1c));
    *(u32 *) (iVar7 + 0x1c) = 0;
    *(T12 *) &data_0215bc88 = *(T12 *) (param_1 + 188);
    q12                     = *(s32 *) (iVar7 + 0xc);
    *(s16 *) &data_0215bc84 = (s16) (q12 >> 5);
    V                       = *(u32 *) &data_0215bc94;
    iVar4                   = V != 0 ? *(s32 *) V : 0;
    func_0208170c(iVar4, 20, (u32) func_020e5db8);
    *(u32 *) (iVar7 + 4) = 0;
    iVar4                = (s32) func_020bc430();
    func_0208ea3c((u8 *) iVar4, param_1 + 188, auStack_18);
    func_0209d4bc(param_1 + 400, 7, auStack_18);
    return func_020c6088(param_1);
}
