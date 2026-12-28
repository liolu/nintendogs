/* compiler: 1.2/base */
/* func_0210f4f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_02142f28[];
extern BOOL func_020ee230(void);
extern void func_020da444(void);
extern void func_020ee214(void);
extern void func_020d9b48(s32 a, u8 *b, s32 c);
extern void func_020ef7d0(s32 a, u32 b, s32 c, s32 d);
extern s32 func_020de710(s32 a, s32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);

void func_020ebbdc(u8 *param_1) {
    s32 iVar1;

    if (*(s32 *) (data_02154940 + 0xbc) == 11 && (iVar1 = func_020ee230(), iVar1 == 0)) {
        return;
    }
    func_020da444();
    func_020ee214();
    func_020d9b48(14, data_02142f28, 3);
    func_020ef7d0(3, *(u32 *) (data_02154940 + 0x1178), 0, 0x800);
    *(s32 *) (param_1 + 0x1c) = 0xffffff01;
    *(s32 *) (param_1 + 0x24) = 1;
    iVar1                     = func_020de710(0, 3, *(u32 *) (data_02154940 + 0x1178), 5, 10, 22, 8, 224, 0, 224);
    *(s32 *) (param_1 + 0x20) = iVar1;
}
