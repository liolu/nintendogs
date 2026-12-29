/* compiler: 1.2/base */
/* func_020fe3c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern u8 data_0213e31c[];
extern u8 data_0213e2f0[];
extern u8 data_0213e304[];
extern u8 data_0213e318[];
extern void func_020de60c(u32 a, void *b, void *c, void *d, void *e);
extern void func_020e5ad0(void);
extern void func_02003d1c(u32 a);
void func_020e0200(u32 *param_1) {
    *param_1                                   = 0;
    *(u32 *) (*(u8 **) data_021554e8 + 0xb3a0) = 3;
    *(u32 *) (*(u8 **) data_021554e8 + 0xb3a4) = 0;
    func_020de60c(0x2b, data_0213e2f0, data_0213e304, data_0213e318, data_0213e31c);
    func_020e5ad0();
    func_02003d1c(0x10);
}
