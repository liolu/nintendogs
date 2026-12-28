/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_0215f344 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_ov007_02160d18;
extern void func_020b6194(int a);
extern void func_ov007_0215fdec(void);
extern int func_ov007_021601b8(void);
extern void func_ov007_0215f5d4(void);

void func_ov007_0215f264(void) {
    int iVar1;

    func_020b6194(*(int *) data_ov007_02160d18);
    func_ov007_0215fdec();
    iVar1 = func_ov007_021601b8();
    if (iVar1 != 0) {
        *(u32 *) (data_ov007_02160d18 + 8) = 0;
    } else {
        *(u32 *) (data_ov007_02160d18 + 8) = 1;
    }
    func_ov007_0215f5d4();
}
