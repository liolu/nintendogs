/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov001_0215ddd4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov001_0215e030;
extern u32 data_ov001_0215e038;
extern u32 data_0215b810;
extern u32 data_ov001_0215e040;
extern u32 data_ov001_0215e058;
extern u32 data_ov001_0215e070;
extern u32 data_ov001_0215e088;
extern u32 data_ov001_0215e0a0;
extern void func_0205f0c0();
extern void func_020b3358(int *p, void *buf);

void func_ov001_0215dcf4(int *param_1, int param_2, int param_3, u32 param_4) {
    char buf[76];

    if (param_3 != 0) {
        func_0205f0c0(buf, 64, &data_ov001_0215e030, param_4);
    } else {
        func_0205f0c0(buf, 64, &data_ov001_0215e038, param_4);
    }
    switch (*(u16 *) ((u8 *) &data_0215b810 + 4)) {
        case 2:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e040, buf, param_2);
            break;
        case 3:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e058, buf, param_2);
            break;
        case 4:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e070, buf, param_2);
            break;
        case 5:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e088, buf, param_2);
            break;
        default:
            func_0205f0c0(buf + 10, 64, &data_ov001_0215e0a0, buf, param_2);
            break;
    }
    func_020b3358(param_1, buf + 10);
}
