/* compiler: 1.2/base */
/* func_ov001_0215de94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov001_0215e0f0;
extern u32 data_ov001_0215e0f8;
extern u32 data_021596f0;
extern u32 data_ov001_0215e100;
extern u32 data_ov001_0215e118;
extern u32 data_ov001_0215e130;
extern u32 data_ov001_0215e148;
extern u32 data_ov001_0215e160;
extern void func_0205f0c0();
extern void func_0208c7d0(int *p, void *buf);

void func_ov001_0215ddb4(int *param_1, int param_2, int param_3, u32 param_4) {
    char buf[76];

    if (param_3 != 0) {
        func_0205f0c0(buf, 64, &data_ov001_0215e0f0, param_4);
    } else {
        func_0205f0c0(buf, 64, &data_ov001_0215e0f8, param_4);
    }
    switch (*(u16 *) ((u8 *) &data_021596f0 + 4)) {
        case 2:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e100, buf, param_2);
            break;
        case 3:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e118, buf, param_2);
            break;
        case 4:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e130, buf, param_2);
            break;
        case 5:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e148, buf, param_2);
            break;
        default:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e160, buf, param_2);
            break;
    }
    func_0208c7d0(param_1, buf + 10);
}
