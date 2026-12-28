/* compiler: 1.2/base */
/* func_ov007_0215f404 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_ov007_02160e38;
extern void func_0208f600(int a);
extern void func_ov007_0215feac(void);
extern int func_ov007_02160278(void);
extern void func_ov007_0215f694(void);

void func_ov007_0215f324(void) {
    int iVar1;

    func_0208f600(*(int *) data_ov007_02160e38);
    func_ov007_0215feac();
    iVar1 = func_ov007_02160278();
    if (iVar1 != 0) {
        *(u32 *) (data_ov007_02160e38 + 8) = 0;
    } else {
        *(u32 *) (data_ov007_02160e38 + 8) = 1;
    }
    func_ov007_0215f694();
}
