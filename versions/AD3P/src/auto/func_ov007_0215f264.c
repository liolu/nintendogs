/* compiler: 1.2/base */
/* func_ov007_0215f404 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_ov007_02160cb8;
extern void func_0208f464(int a);
extern void func_ov007_0215fdec(void);
extern int func_ov007_021601b8(void);
extern void func_ov007_0215f5d4(void);

void func_ov007_0215f264(void) {
    int iVar1;

    func_0208f464(*(int *) data_ov007_02160cb8);
    func_ov007_0215fdec();
    iVar1 = func_ov007_021601b8();
    if (iVar1 != 0) {
        *(u32 *) (data_ov007_02160cb8 + 8) = 0;
    } else {
        *(u32 *) (data_ov007_02160cb8 + 8) = 1;
    }
    func_ov007_0215f5d4();
}
