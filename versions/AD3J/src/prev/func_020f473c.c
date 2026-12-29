/* compiler: 1.2/base */
/* func_02113e68 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_02141764;
extern u32 data_02141740;
extern u32 data_02141750;
extern u32 data_02141760;
extern void func_020de60c(u32, u32, u32, u32, u32);

void func_020f473c(void) {
    u32 *gp = &data_021554e8;
    u8 *g;
    g                     = (u8 *) *gp;
    *(u32 *) (g + 0xb3a0) = 3;
    g                     = (u8 *) *gp;
    *(u32 *) (g + 0xb3a4) = 0;
    func_020de60c(16, (u32) &data_02141740, (u32) &data_02141750, (u32) &data_02141760, (u32) &data_02141764);
}
