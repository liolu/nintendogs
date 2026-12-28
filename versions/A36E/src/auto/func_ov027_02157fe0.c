/* compiler: 1.2/b56 */
/* func_ov027_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov027_02158560[];
extern u8 data_ov027_02158564[];
extern u8 data_ov027_021585a0[];
extern u8 data_021534c4[];
extern u8 data_021534ec[];
extern u8 data_0214b47c[];
extern void func_ov027_02158248(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_0208cdc4(u8 *p);
extern u32 func_0208e2e4(u32 a, u32 b, s32 c);
typedef struct {
    u16 v;
} S2;
extern void func_0208d49c(s16 *a, u32 *b, u32 *c, S2 d, S2 e, s32 f, s32 g, u32 h, s32 i, void *j);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_0207fa40(u32 a, u32 b);
extern void func_02007344(u32 *a, s32 b, s32 c);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(u32 a, u32 b);
extern void func_0208ba84(void);
extern void func_02004270(void);
extern u32 func_02006894(void);
extern void func_02089f88(u32 a);
extern void func_ov027_0215818c(void);
extern void func_ov027_02158144(void);

u32 func_ov027_02157fe0(void) {
    s32 bVar3 = 1;
    s32 iVar9;
    s16 asStack_3c[12];
    S2 uVar1;
    S2 uVar2;
    u32 *psVar8;
    u8 *obj;

    func_ov027_02158248();
    func_02003de8(30);
    do {
        func_0200412c();
        obj = *(u8 **) data_ov027_021585a0;
        func_0208cdc4(*(u8 **) obj);
        uVar1.v = *(u16 *) data_ov027_02158560;
        uVar2.v = *(u16 *) data_ov027_02158564;
        psVar8  = (u32 *) func_0208e2e4(*(u32 *) (*(u8 **) data_021534c4 + 0x28), 0x27d8, 0);
        func_0208d49c(asStack_3c, *(u32 **) data_021534ec, *(u32 **) (*(u8 **) data_ov027_021585a0 + 4), uVar1, uVar2, 1, 1,
                      (u32) psVar8, 1, 0);
        iVar9 = func_02003a00();
        if (iVar9 != 0 && (u16) (*(u16 *) data_0214b47c & 8) != 0) {
            bVar3 = 0;
        }
        func_02003fa4();
        func_0207fa40(**(u32 **) (*(u8 **) data_ov027_021585a0 + 4), (*(u32 **) (*(u8 **) data_ov027_021585a0 + 4))[4]);
        func_02007344(*(u32 **) (*(u8 **) data_ov027_021585a0 + 4), 0, 0);
        func_02003eec();
    } while (bVar3 != 0);
    func_02003cf0(60);
    func_02003aa0((u32) func_ov027_0215818c, (u32) func_ov027_02158144);
    func_0208ba84();
    func_02004270();
    func_02089f88(func_02006894());
    *(u32 *) data_ov027_021585a0 = (u32) 0;
    (void) obj;
    return 0;
}
