/* compiler: 1.2/base */
/* func_0211c52c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02153740[];
extern u8 data_02156078[];
extern void func_020b7f38(s32 a, s32 b, s32 c);
extern s32 func_020ca9a0(void);
extern void func_020cd3d8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020afb3c(void);
extern void func_020afc00(void);
extern void func_020ae778(void);
extern void func_020af728(s32 a);

void func_020fb7d0(u8 *param_1) {
    u32 *piVar3;
    s32 iVar2;

    *(u32 *) param_1         = 0;
    *(u32 *) (param_1 + 0xc) = 0;
    piVar3                   = (u32 *) (param_1 + 0x954);
    if (*(s32 *) (*(u8 **) data_02153740 + 0xbc) == 0x17) {
        func_020b7f38(20, *(s16 *) (param_1 + 0x888), *(s16 *) (param_1 + 0x88a));
    }
    if (*piVar3 == 0) {
        iVar2 = func_020ca9a0();
        if (iVar2 == 0 && *(u32 *) data_02156078 == 0) {
            func_020cd3d8(8, 0x235a, 0, 0, 0);
            *(u16 *) (*(u8 **) data_02153740 + 0xfdd0) = 0x10;
            *(u32 *) data_02156078                     = 1;
            *(u32 *) (param_1 + 8)                     = 1;
        } else {
            func_020cd3d8(8, 0x238c, 0, 0, 1);
        }
        *piVar3 = 1;
    }
    iVar2 = func_020ca9a0();
    if (iVar2 != 0) {
        func_020afc00();
    } else {
        func_020afb3c();
    }
    func_020ae778();
    func_020af728(0);
}
