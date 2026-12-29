/* compiler: 1.2/b56 */
/* func_ov025_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_02156fe0[];
extern u8 data_ov025_02156fe4[];
extern u8 data_ov025_02157020[];
extern u8 data_021569e4[];
extern u8 data_02156a10[];
extern u8 data_02149e3c[];
extern void func_ov025_02156cc8(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020ff16c(u8 *p);
extern u32 func_02100478(u32 a, u32 b, s32 c);
typedef struct {
    u16 v;
} S2;
extern void func_020ff7d8(s16 *a, u32 *b, u32 *c, S2 d, S2 e, s32 f, s32 g, u32 h, s32 i, void *j);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_020b04cc(u32 a, u32 b);
extern void func_020071c0(u32 *a, s32 b, s32 c);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020fde2c(void);
extern void func_0200420c(void);
extern u32 func_02006830(void);
extern void func_020fc330(u32 a);
extern void func_ov025_02156c0c(void);
extern void func_ov025_02156bc4(void);

u32 func_ov025_02156a60(void) {
    s32 bVar3 = 1;
    s32 iVar9;
    s16 asStack_3c[12];
    S2 uVar1;
    S2 uVar2;
    u32 *psVar8;
    u8 *obj;

    func_ov025_02156cc8();
    func_02003d84(30);
    do {
        func_020040c8();
        obj = *(u8 **) data_ov025_02157020;
        func_020ff16c(*(u8 **) obj);
        uVar1.v = *(u16 *) data_ov025_02156fe0;
        uVar2.v = *(u16 *) data_ov025_02156fe4;
        psVar8  = (u32 *) func_02100478(*(u32 *) (*(u8 **) data_021569e4 + 0x28), 0x27d8, 0);
        func_020ff7d8(asStack_3c, *(u32 **) data_02156a10, *(u32 **) (*(u8 **) data_ov025_02157020 + 4), uVar1, uVar2, 1, 1,
                      (u32) psVar8, 1, 0);
        iVar9 = func_0200399c();
        if (iVar9 != 0 && (u16) (*(u16 *) data_02149e3c & 8) != 0) {
            bVar3 = 0;
        }
        func_02003f40();
        func_020b04cc(**(u32 **) (*(u8 **) data_ov025_02157020 + 4), (*(u32 **) (*(u8 **) data_ov025_02157020 + 4))[4]);
        func_020071c0(*(u32 **) (*(u8 **) data_ov025_02157020 + 4), 0, 0);
        func_02003e88();
    } while (bVar3 != 0);
    func_02003c8c(60);
    func_02003a3c((u32) func_ov025_02156c0c, (u32) func_ov025_02156bc4);
    func_020fde2c();
    func_0200420c();
    func_020fc330(func_02006830());
    *(u32 *) data_ov025_02157020 = (u32) 0;
    (void) obj;
    return 0;
}
