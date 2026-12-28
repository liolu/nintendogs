/* compiler: 1.2/base */
/* func_0207072c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x2c];
    u8 b2c;
    u8 pad2d[15];
    u8 b3c;
    u8 pad3d[7];
} N68;
typedef struct {
    u8 l0[12];
    u8 l1[12];
    u32 x18;
    u32 x1c;
    u8 b20;
    u8 pad21[3];
} E36;

extern u8 data_0214f370[];
extern u8 data_0214f364[];
extern N68 data_0214f77c[16];
extern E36 data_0214f37c[32];
extern void func_0207d87c(void *list, u32 offset);
extern void func_0207d7e8(void *list, void *obj);

void func_02071e78(void) {
    s32 i;

    func_0207d87c(data_0214f370, 20);
    func_0207d87c(data_0214f364, 20);
    for (i = 0; i < 16; i++) {
        data_0214f77c[i].b2c = 0;
        data_0214f77c[i].b3c = i;
        func_0207d7e8(data_0214f364, &data_0214f77c[i]);
    }
    for (i = 0; i < 32; i++) {
        func_0207d87c(data_0214f37c[i].l0, 12);
        func_0207d87c(data_0214f37c[i].l1, 0);
        data_0214f37c[i].b20 = 127;
        data_0214f37c[i].x18 = 1;
        data_0214f37c[i].x1c = 0;
    }
}
