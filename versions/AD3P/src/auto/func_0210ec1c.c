/* compiler: 1.2/base */
/* func_0210ebd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[4];
    u16 mode;
} GlobalCfg;

extern GlobalCfg data_02158e70;
extern u32 data_021486e4;
extern u32 data_021486a4;
extern u32 data_021486b4;
extern u32 data_021486c4;
extern u32 data_021486d4;
extern u32 data_021486f4;
extern void func_0205f050(u8 *p, u32 a, u32 b, u32 c);

void func_0210ec1c(u8 *param_1, u32 param_2, u32 param_3) {
    switch (data_02158e70.mode) {
        case 2:
            func_0205f050(param_1, param_2, (u32) &data_021486a4, param_3);
            return;
        case 3:
            func_0205f050(param_1, param_2, (u32) &data_021486b4, param_3);
            return;
        case 4:
            func_0205f050(param_1, param_2, (u32) &data_021486c4, param_3);
            return;
        case 5:
            func_0205f050(param_1, param_2, (u32) &data_021486d4, param_3);
            return;
        case 1:
            func_0205f050(param_1, param_2, (u32) &data_021486e4, param_3);
            return;
    }
    func_0205f050(param_1, param_2, (u32) &data_021486f4, param_3);
}
