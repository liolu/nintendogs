/* compiler: 1.2/base */
/* func_0210ebd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[4];
    u16 mode;
} GlobalCfg;

extern GlobalCfg data_0215b810;
extern u32 data_02145f60;
extern u32 data_02145f20;
extern u32 data_02145f30;
extern u32 data_02145f40;
extern u32 data_02145f50;
extern u32 data_02145f70;
extern void func_0205f0c0(u8 *p, u32 a, u32 b, u32 c);

void func_020ebc1c(u8 *param_1, u32 param_2, u32 param_3) {
    switch (data_0215b810.mode) {
        case 2:
            func_0205f0c0(param_1, param_2, (u32) &data_02145f20, param_3);
            return;
        case 3:
            func_0205f0c0(param_1, param_2, (u32) &data_02145f30, param_3);
            return;
        case 4:
            func_0205f0c0(param_1, param_2, (u32) &data_02145f40, param_3);
            return;
        case 5:
            func_0205f0c0(param_1, param_2, (u32) &data_02145f50, param_3);
            return;
        case 1:
            func_0205f0c0(param_1, param_2, (u32) &data_02145f60, param_3);
            return;
    }
    func_0205f0c0(param_1, param_2, (u32) &data_02145f70, param_3);
}
