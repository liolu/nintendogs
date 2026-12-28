/* compiler: 1.2/base */
/* func_0210ebd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[4];
    u16 mode;
} GlobalCfg;

extern GlobalCfg data_021596f0;
extern u32 data_02148fd4;
extern u32 data_02148f94;
extern u32 data_02148fa4;
extern u32 data_02148fb4;
extern u32 data_02148fc4;
extern u32 data_02148fe4;
extern void func_0205f0c0(u8 *p, u32 a, u32 b, u32 c);

void func_0210f484(u8 *param_1, u32 param_2, u32 param_3) {
    switch (data_021596f0.mode) {
        case 2:
            func_0205f0c0(param_1, param_2, (u32) &data_02148f94, param_3);
            return;
        case 3:
            func_0205f0c0(param_1, param_2, (u32) &data_02148fa4, param_3);
            return;
        case 4:
            func_0205f0c0(param_1, param_2, (u32) &data_02148fb4, param_3);
            return;
        case 5:
            func_0205f0c0(param_1, param_2, (u32) &data_02148fc4, param_3);
            return;
        case 1:
            func_0205f0c0(param_1, param_2, (u32) &data_02148fd4, param_3);
            return;
    }
    func_0205f0c0(param_1, param_2, (u32) &data_02148fe4, param_3);
}
