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

extern u8 data_02151110[];
extern u8 data_02151104[];
extern N68 data_0215151c[16];
extern E36 data_0215111c[32];
extern void func_020ad4f0(void *list, u32 offset);
extern void func_020ad45c(void *list, void *obj);

void func_020a1aec(void) {
    s32 i;

    func_020ad4f0(data_02151110, 20);
    func_020ad4f0(data_02151104, 20);
    for (i = 0; i < 16; i++) {
        data_0215151c[i].b2c = 0;
        data_0215151c[i].b3c = i;
        func_020ad45c(data_02151104, &data_0215151c[i]);
    }
    for (i = 0; i < 32; i++) {
        func_020ad4f0(data_0215111c[i].l0, 12);
        func_020ad4f0(data_0215111c[i].l1, 0);
        data_0215111c[i].b20 = 127;
        data_0215111c[i].x18 = 1;
        data_0215111c[i].x1c = 0;
    }
}
