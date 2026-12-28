/* compiler: 1.2/base */
/* func_020ff7f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_0213e550;
extern s32 func_020f2500(void);
extern void func_020dedcc(void);
extern void func_020f24e4(void);
extern void func_020de4b0(u32 a, u32 b, u32 c);
extern void func_020f3ab0(u32 a, u32 b, u32 c, u32 d);
extern s32 func_020e30d0(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);

void func_020e1404(u8 *param_1) {
    s32 iVar1;

    if (*(s32 *) (*(u8 **) &data_021554e8 + 0xbc) == 11) {
        iVar1 = func_020f2500();
        if (iVar1 == 0) {
            return;
        }
    }
    func_020dedcc();
    func_020f24e4();
    func_020de4b0(11, (u32) &data_0213e550, 3);
    func_020f3ab0(3, *(u32 *) (*(u8 **) &data_021554e8 + 0xfc0), 0, 0x800);
    *(u32 *) (param_1 + 0x760) = 0xffffff01;
    *(u32 *) (param_1 + 0x768) = 1;
    iVar1                      = func_020e30d0(0, 3, *(u32 *) (*(u8 **) &data_021554e8 + 0xfc0), 5, 10, 22, 8, 224, 0, 224);
    *(s32 *) (param_1 + 0x764) = iVar1;
}
