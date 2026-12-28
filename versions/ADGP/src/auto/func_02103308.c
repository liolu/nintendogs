/* compiler: 1.2/base */
/* func_021032c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02147c50[];
extern u8 data_02147c58[];

typedef struct {
    u8 unk_00[0x11158];
    u32 unk_11158;
} Obj;

extern void func_02103a10(int *a);
extern void func_021036fc(u32 a);
extern void func_02107e20(void);
extern void func_02117e2c(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_02117eb0(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_02117b6c(int *a);
extern void func_021029c4(u32 a);
extern void func_021121a4(u32 a, u32 b);

void func_02103308(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_02103a10(param_1);
        func_021036fc(((Obj *) data_0215bca8)->unk_11158);
        func_02107e20();
        *(u32 *) (0x5034 + data_0215bca8) = 1;
        func_02117e2c(param_1 + 0x66, 3, data_02147c50, 0x18, -0x40, 0, 0x10);
        func_02117e2c(param_1 + 0x6e, 1, data_02147c50, 0x18, -0x40, 0, 0x10);
        func_02117eb0(param_1 + 0x76, 3, data_02147c58, 0x1d, -97, 0x36, 0x10);
        func_02117eb0(param_1 + 0x7e, 1, data_02147c58, 0x1d, -97, 0x36, 0x10);
        func_02117b6c(param_1 + 0x66);
        func_02117b6c(param_1 + 0x6e);
        func_02117b6c(param_1 + 0x76);
        func_02117b6c(param_1 + 0x7e);
        func_021029c4(0);
        return;
    }
    func_021121a4(1, 0);
    func_021121a4(3, 0);
}
