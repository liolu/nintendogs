/* compiler: 1.2/base */
/* func_02089d3c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02089b60(void);
extern void func_0206d684(int a, void *b);
extern BOOL func_02089a20(void);
extern BOOL func_0206d65c(int a, int b);
extern void func_0208119c(int a);

void func_02089af4(void) {
    BOOL bVar1;

    func_0206d684(7, (void *) func_02089b60);
    bVar1 = func_02089a20();
    if (!bVar1) {
        return;
    }
    bVar1 = func_0206d65c(7, 1);
    if (bVar1) {
        return;
    }
    do {
        func_0208119c(100);
        bVar1 = func_0206d65c(7, 1);
    } while (!bVar1);
}
