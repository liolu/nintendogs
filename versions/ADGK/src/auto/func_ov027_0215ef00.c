/* compiler: 1.2/base */
/* func_ov027_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov027_0215f4e0[];
extern u8 data_ov027_0215f4a0[];
extern u8 data_ov027_0215f4a4[];
extern u8 data_0215c638[];
extern u8 data_0215c664[];
extern u8 data_0215ae48[];
extern void func_ov027_0215f180(void);
extern void func_02086f2c(s32 a);
extern void func_02087270(void);
extern void func_0208feac(u8 *p);
extern u32 func_02091ae0(u32 a, u32 b, s32 c);
typedef struct {
    vu16 v;
} S2;
extern void func_02090590(s16 *a, u32 *b, u32 *c, S2 d, S2 e, s32 f, s32 g, u32 h, s32 i, void *j);
extern s32 func_02086b44(void);
extern void func_020870e8(void);
extern void func_0207b9cc(u32 a, u32 b);
extern void func_0208a488(u32 *a, s32 b, s32 c);
extern void func_02087030(void);
extern void func_02086e34(s32 a);
extern void func_02086be4(u32 a, u32 b);
extern void func_0208eb6c(void);
extern void func_020873b4(void);
extern u32 func_020899d8(void);
extern void func_0208ce94(u32 a);
extern void func_ov027_0215f0b8(void);
extern void func_ov027_0215f070(void);
extern void SwapB_unused(void);

u32 func_ov027_0215ef00(void) {
    s32 bVar3 = 1;
    s32 iVar9;
    s16 asStack_3c[12];
    S2 uVar1;
    S2 uVar2;
    u32 *psVar8;
    u8 *obj;

    func_ov027_0215f180();
    func_02086f2c(30);
    do {
        func_02087270();
        obj = *(u8 **) data_ov027_0215f4e0;
        func_0208feac(*(u8 **) obj);
        uVar1.v = *(u16 *) data_ov027_0215f4a0;
        uVar2.v = *(u16 *) data_ov027_0215f4a4;
        psVar8  = (u32 *) func_02091ae0(*(u32 *) (*(u8 **) data_0215c638 + 0x28), 0x27d8, 0);
        func_02090590(asStack_3c, *(u32 **) data_0215c664, *(u32 **) (*(u8 **) data_ov027_0215f4e0 + 4), uVar1, uVar2, 1, 1,
                      (u32) psVar8, 1, 0);
        iVar9 = func_02086b44();
        if (iVar9 != 0 && (u16) (*(u16 *) data_0215ae48 & 8) != 0) {
            bVar3 = 0;
        }
        func_020870e8();
        func_0207b9cc(**(u32 **) (*(u8 **) data_ov027_0215f4e0 + 4), (*(u32 **) (*(u8 **) data_ov027_0215f4e0 + 4))[4]);
        func_0208a488(*(u32 **) (*(u8 **) data_ov027_0215f4e0 + 4), 0, 0);
        func_02087030();
    } while (bVar3 != 0);
    func_02086e34(60);
    func_02086be4((u32) func_ov027_0215f0b8, (u32) func_ov027_0215f070);
    func_0208eb6c();
    func_020873b4();
    func_0208ce94(func_020899d8());
    *(u32 *) data_ov027_0215f4e0 = (u32) 0;
    (void) obj;
    return 0;
}
