/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0219a690 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02034430(int a, int b, int c);
extern void func_02027e54(int a, int b, int c);
extern int func_02027eb8(int a, int b);
extern int func_02038588(int a, int b);
extern void func_0203e5e8(int a, int b);

typedef struct {
    u8 pad[0xb6];
    u8 f;
} S;

u32 func_ov003_02198730(int param_1, int param_2) {
    int iVar1;
    u32 flag;

    iVar1 = func_02034430(param_1, param_2, 1);
    if (iVar1 != 0) {
        if (((S *) param_1)->f & 0x10) {
            ((S *) param_1)->f &= ~0x10;
            flag = 1;
        } else {
            flag = 0;
        }
        if (flag) {
            func_02027e54(param_1, 4, 0x32);
        }
    }
    iVar1 = func_02027eb8(param_1, 4);
    iVar1 = func_02038588(param_1, iVar1);
    func_0203e5e8(param_1, (s16) (iVar1 + 0x3ba));
    return 1;
}
