/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0219a690 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203dc64(int a, int b, int c);
extern void func_020317a4(int a, int b, int c);
extern int func_02031808(int a, int b);
extern int func_02041cd0(int a, int b);
extern void func_02047c30(int a, int b);

typedef struct {
    u8 pad[0xc9];
    u8 f;
} S;

u32 func_ov002_021950a8(int param_1, int param_2) {
    int iVar1;
    u32 flag;

    iVar1 = func_0203dc64(param_1, param_2, 1);
    if (iVar1 != 0) {
        if (((S *) param_1)->f & 0x10) {
            ((S *) param_1)->f &= ~0x10;
            flag = 1;
        } else {
            flag = 0;
        }
        if (flag) {
            func_020317a4(param_1, 4, 0x32);
        }
    }
    iVar1 = func_02031808(param_1, 4);
    iVar1 = func_02041cd0(param_1, iVar1);
    func_02047c30(param_1, (s16) (iVar1 + 0x3ba));
    return 1;
}
