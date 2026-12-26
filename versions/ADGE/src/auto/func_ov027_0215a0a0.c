/* compiler: 1.2/b56 */
/* func_ov027_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov027_0215a660[];
extern u8 data_ov027_0215a620[];
extern u8 data_ov027_0215a624[];
extern u8 data_02159e30[];
extern u8 data_02159e5c[];
extern u8 data_0214d5fc[];
extern void func_ov027_0215a308(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_020ca618(u8 *p);
extern u32 func_020cbbe8(u32 a, u32 b, s32 c);
typedef struct {
    vu16 v;
} S2;
extern void func_020cacf0(s16 *a, u32 *b, u32 *c, S2 d, S2 e, s32 f, s32 g, u32 h, s32 i, void *j);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_0208022c(u32 a, u32 b);
extern void func_02007344(u32 *a, s32 b, s32 c);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(u32 a, u32 b);
extern void func_020c92d8(void);
extern void func_02004270(void);
extern u32 func_02006894(void);
extern void func_020c7740(u32 a);
extern void func_ov027_0215a24c(void);
extern void func_ov027_0215a204(void);
extern void SwapB_unused(void);

u32 func_ov027_0215a0a0(void) {
    s32 bVar3 = 1;
    s32 iVar9;
    s16 asStack_3c[12];
    S2 uVar1;
    S2 uVar2;
    u32 *psVar8;
    u8 *obj;

    func_ov027_0215a308();
    func_02003de8(30);
    do {
        func_0200412c();
        obj = *(u8 **) data_ov027_0215a660;
        func_020ca618(*(u8 **) obj);
        uVar1.v = *(u16 *) data_ov027_0215a620;
        uVar2.v = *(u16 *) data_ov027_0215a624;
        psVar8  = (u32 *) func_020cbbe8(*(u32 *) (*(u8 **) data_02159e30 + 0x28), 0x27d8, 0);
        func_020cacf0(asStack_3c, *(u32 **) data_02159e5c, *(u32 **) (*(u8 **) data_ov027_0215a660 + 4), uVar1, uVar2, 1, 1,
                      (u32) psVar8, 1, 0);
        iVar9 = func_02003a00();
        if (iVar9 != 0 && (u16) (*(u16 *) data_0214d5fc & 8) != 0) {
            bVar3 = 0;
        }
        func_02003fa4();
        func_0208022c(**(u32 **) (*(u8 **) data_ov027_0215a660 + 4), (*(u32 **) (*(u8 **) data_ov027_0215a660 + 4))[4]);
        func_02007344(*(u32 **) (*(u8 **) data_ov027_0215a660 + 4), 0, 0);
        func_02003eec();
    } while (bVar3 != 0);
    func_02003cf0(60);
    func_02003aa0((u32) func_ov027_0215a24c, (u32) func_ov027_0215a204);
    func_020c92d8();
    func_02004270();
    func_020c7740(func_02006894());
    *(u32 *) data_ov027_0215a660 = (u32) 0;
    (void) obj;
    return 0;
}
