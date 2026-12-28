/* compiler: 1.2/base */
/* func_020fe3c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern u8 data_021420ac[];
extern u8 data_02142080[];
extern u8 data_02142094[];
extern u8 data_021420a8[];
extern void func_020d9c9c(u32 a, void *b, void *c, void *d, void *e);
extern void func_020e1198(void);
extern void func_02003d80(u32 a);
void func_020db850(u32 *param_1) {
    *param_1                                   = 0;
    *(u32 *) (*(u8 **) data_02154940 + 0xb65c) = 3;
    *(u32 *) (*(u8 **) data_02154940 + 0xb660) = 0;
    func_020d9c9c(0x2b, data_02142080, data_02142094, data_021420a8, data_021420ac);
    func_020e1198();
    func_02003d80(0x10);
}
