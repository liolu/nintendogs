/* compiler: 1.2/b56 */
/* func_020a73cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021538bc;
extern u32 func_02089d60(u8 *a, u32 b, u32 c, u32 d);
extern void func_0208c81c(u32 a, u8 *b);
extern u32 func_0208cb54(u8 *a, u32 b);
extern u32 func_02089cbc(u8 *a, u32 b);
extern u32 func_02089c0c(u8 *a, u32 b);
extern u32 func_02089abc(u8 *a, u32 b);

void func_020a474c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 puVar1;
    u32 r;
    u8 *base;

    puVar1 = func_02089d60(param_1, *(u16 *) (data_021538bc + 6), param_3, param_4);
    if (puVar1 != 0) {
        func_0208c81c(puVar1, param_1);
        base                   = data_021538bc;
        r                      = func_0208cb54(param_1, puVar1);
        *(u32 *) (base + 0x18) = r;
        *(u16 *) (*(u8 **) (data_021538bc + 0x18) + 4) |= 2;
    } else {
        *(u32 *) (data_021538bc + 0x18) = 0;
    }
    puVar1 = func_02089cbc(param_1, *(u16 *) (data_021538bc + 6));
    if (puVar1 != 0) {
        func_0208c81c(puVar1, param_1);
        base                   = data_021538bc;
        r                      = func_0208cb54(param_1, puVar1);
        *(u32 *) (base + 0x1c) = r;
        *(u16 *) (*(u8 **) (data_021538bc + 0x1c) + 4) |= 2;
    } else {
        *(u32 *) (data_021538bc + 0x1c) = 0;
    }
    base                            = data_021538bc;
    r                               = func_02089c0c(param_1, *(u16 *) (base + 6));
    *(u32 *) (base + 0x20)          = r;
    base                            = data_021538bc;
    r                               = func_02089abc(param_1, *(u16 *) (base + 6));
    *(u32 *) (base + 0x24)          = r;
    *(u32 *) (data_021538bc + 0x28) = 0;
}
