/* compiler: 1.2/base */
/* func_ov004_0216bad4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

extern int func_02022610(int);
extern void func_0209d228(int, int);
extern void func_ov004_02169ba4(int);

void func_ov004_02169b74(Obj *param_1) {
    int uVar1;
    if (param_1->unk_fc == 0x13) {
        uVar1 = func_02022610((int) param_1);
        func_0209d228(uVar1, 0);
    }
    func_ov004_02169ba4((int) param_1);
}
