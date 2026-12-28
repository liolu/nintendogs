/* compiler: 1.2/b56 */
/* func_ov026_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov026_021581a0[];
extern u8 data_ov026_021581a4[];
extern u8 data_ov026_021581e0[];
extern u8 data_02154c3c[];
extern u8 data_02154c68[];
extern u8 data_0214affc[];
extern void func_ov026_02157e88(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020c5010(u8 *p);
extern u32 func_020c6530(u32 a, u32 b, s32 c);
typedef struct {
    u16 v;
} S2;
extern void func_020c56e8(s16 *a, u32 *b, u32 *c, S2 d, S2 e, s32 f, s32 g, u32 h, s32 i, void *j);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02080858(u32 a, u32 b);
extern void func_020072e0(u32 *a, s32 b, s32 c);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020c3cd0(void);
extern void func_0200420c(void);
extern u32 func_02006830(void);
extern void func_020c21d4(u32 a);
extern void func_ov026_02157dcc(void);
extern void func_ov026_02157d84(void);

u32 func_ov026_02157c20(void) {
    s32 bVar3 = 1;
    s32 iVar9;
    s16 asStack_3c[12];
    S2 uVar1;
    S2 uVar2;
    u32 *psVar8;
    u8 *obj;

    func_ov026_02157e88();
    func_02003d84(30);
    do {
        func_020040c8();
        obj = *(u8 **) data_ov026_021581e0;
        func_020c5010(*(u8 **) obj);
        uVar1.v = *(u16 *) data_ov026_021581a0;
        uVar2.v = *(u16 *) data_ov026_021581a4;
        psVar8  = (u32 *) func_020c6530(*(u32 *) (*(u8 **) data_02154c3c + 0x28), 0x27d8, 0);
        func_020c56e8(asStack_3c, *(u32 **) data_02154c68, *(u32 **) (*(u8 **) data_ov026_021581e0 + 4), uVar1, uVar2, 1, 1,
                      (u32) psVar8, 1, 0);
        iVar9 = func_0200399c();
        if (iVar9 != 0 && (u16) (*(u16 *) data_0214affc & 8) != 0) {
            bVar3 = 0;
        }
        func_02003f40();
        func_02080858(**(u32 **) (*(u8 **) data_ov026_021581e0 + 4), (*(u32 **) (*(u8 **) data_ov026_021581e0 + 4))[4]);
        func_020072e0(*(u32 **) (*(u8 **) data_ov026_021581e0 + 4), 0, 0);
        func_02003e88();
    } while (bVar3 != 0);
    func_02003c8c(60);
    func_02003a3c((u32) func_ov026_02157dcc, (u32) func_ov026_02157d84);
    func_020c3cd0();
    func_0200420c();
    func_020c21d4(func_02006830());
    *(u32 *) data_ov026_021581e0 = (u32) 0;
    (void) obj;
    return 0;
}
