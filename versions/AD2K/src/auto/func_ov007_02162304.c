/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_021623e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_ov007_02163db8;
extern void func_0208feac(int a);
extern void func_ov007_02162e8c(void);
extern int func_ov007_02163258(void);
extern void func_ov007_02162674(void);

void func_ov007_02162304(void) {
    int iVar1;

    func_0208feac(*(int *) data_ov007_02163db8);
    func_ov007_02162e8c();
    iVar1 = func_ov007_02163258();
    if (iVar1 != 0) {
        *(u32 *) (data_ov007_02163db8 + 8) = 0;
    } else {
        *(u32 *) (data_ov007_02163db8 + 8) = 1;
    }
    func_ov007_02162674();
}
