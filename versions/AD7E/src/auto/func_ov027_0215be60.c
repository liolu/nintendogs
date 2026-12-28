/* compiler: 1.2/base */
/* func_ov027_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov027_0215c440[];
extern u8 data_ov027_0215c400[];
extern u8 data_ov027_0215c404[];
extern u8 data_0215b830[];
extern u8 data_0215b85c[];
extern u8 data_0214f700[];
extern void func_ov027_0215c0e0(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_020b6194(u8 *p);
extern u32 func_020b7794(u32 a, u32 b, s32 c);
typedef struct {
    vu16 v;
} S2;
extern void func_020b6878(s16 *a, u32 *b, u32 *c, S2 d, S2 e, s32 f, s32 g, u32 h, s32 i, void *j);
extern s32 func_02003a80(void);
extern void func_02004024(void);
extern void func_0208096c(u32 a, u32 b);
extern void func_020073c4(u32 *a, s32 b, s32 c);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern void func_02003b20(u32 a, u32 b);
extern void func_020b4e54(void);
extern void func_020042f0(void);
extern u32 func_02006914(void);
extern void func_020b3040(u32 a);
extern void func_ov027_0215c018(void);
extern void func_ov027_0215bfd0(void);
extern void SwapB_unused(void);

u32 func_ov027_0215be60(void) {
    s32 bVar3 = 1;
    s32 iVar9;
    s16 asStack_3c[12];
    S2 uVar1;
    S2 uVar2;
    u32 *psVar8;
    u8 *obj;

    func_ov027_0215c0e0();
    func_02003e68(30);
    do {
        func_020041ac();
        obj = *(u8 **) data_ov027_0215c440;
        func_020b6194(*(u8 **) obj);
        uVar1.v = *(u16 *) data_ov027_0215c400;
        uVar2.v = *(u16 *) data_ov027_0215c404;
        psVar8  = (u32 *) func_020b7794(*(u32 *) (*(u8 **) data_0215b830 + 0x28), 0x27d8, 0);
        func_020b6878(asStack_3c, *(u32 **) data_0215b85c, *(u32 **) (*(u8 **) data_ov027_0215c440 + 4), uVar1, uVar2, 1, 1,
                      (u32) psVar8, 1, 0);
        iVar9 = func_02003a80();
        if (iVar9 != 0 && (u16) (*(u16 *) data_0214f700 & 8) != 0) {
            bVar3 = 0;
        }
        func_02004024();
        func_0208096c(**(u32 **) (*(u8 **) data_ov027_0215c440 + 4), (*(u32 **) (*(u8 **) data_ov027_0215c440 + 4))[4]);
        func_020073c4(*(u32 **) (*(u8 **) data_ov027_0215c440 + 4), 0, 0);
        func_02003f6c();
    } while (bVar3 != 0);
    func_02003d70(60);
    func_02003b20((u32) func_ov027_0215c018, (u32) func_ov027_0215bfd0);
    func_020b4e54();
    func_020042f0();
    func_020b3040(func_02006914());
    *(u32 *) data_ov027_0215c440 = (u32) 0;
    (void) obj;
    return 0;
}
