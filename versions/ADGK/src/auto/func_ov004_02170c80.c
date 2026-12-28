/* compiler: 1.2/base */
/* func_ov004_02172be0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x118];
    u32 unk_26c;
    u32 unk_270;
    int unk_274;
} Obj;

extern void func_0202182c(int);
extern void func_02020c80(int);
extern int func_020f62e4(void);
extern int func_020231f4(int);

void func_ov004_02170c80(Obj *param_1) {
    u32 x1, x2;
    s16 t1, t2;
    s64 l1, l2;
    int iVar1;

    param_1->unk_152 = 18;
    func_0202182c((int) param_1);
    func_02020c80((int) param_1);
    iVar1 = func_020f62e4();
    if (iVar1 != 0) {
        param_1->unk_26c = 0;
        param_1->unk_270 = 0;
        iVar1            = func_020231f4((int) param_1);
        param_1->unk_274 = iVar1 * -3;
        return;
    }
    x1               = *data_02151e84 * 0x10dcd + 1;
    t1               = (s16) ((u16) (x1 & 0xfff));
    l1               = (s64) t1 * 0xa000 + 0x800;
    *data_02151e84   = x1;
    param_1->unk_26c = ((u32) (l1 >> 12)) - 0x5000;
    param_1->unk_270 = 0;
    x2               = *data_02151e84 * 0x10dcd + 1;
    t2               = (s16) ((u16) (x2 & 0xfff));
    l2               = (s64) t2 * 0xa000 + 0x800;
    *data_02151e84   = x2;
    param_1->unk_274 = ((u32) (l2 >> 12)) - 0x5000;
}
