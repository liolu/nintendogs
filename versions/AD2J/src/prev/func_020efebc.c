/* compiler: 1.2/base */
/* func_0210f4f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_0214145c[];
extern BOOL func_020f2500(void);
extern void func_020dedcc(void);
extern void func_020f24e4(void);
extern void func_020de4b0(s32 a, u8 *b, s32 c);
extern void func_020f3ab0(s32 a, u32 b, s32 c, s32 d);
extern s32 func_020e30d0(s32 a, s32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);

void func_020efebc(u8 *param_1) {
    s32 iVar1;

    if (*(s32 *) (data_021554e8 + 0xbc) == 11 && (iVar1 = func_020f2500(), iVar1 == 0)) {
        return;
    }
    func_020dedcc();
    func_020f24e4();
    func_020de4b0(14, data_0214145c, 3);
    func_020f3ab0(3, *(u32 *) (data_021554e8 + 0xfc0), 0, 0x800);
    *(s32 *) (param_1 + 0x1c) = 0xffffff01;
    *(s32 *) (param_1 + 0x24) = 1;
    iVar1                     = func_020e30d0(0, 3, *(u32 *) (data_021554e8 + 0xfc0), 5, 10, 22, 8, 224, 0, 224);
    *(s32 *) (param_1 + 0x20) = iVar1;
}
