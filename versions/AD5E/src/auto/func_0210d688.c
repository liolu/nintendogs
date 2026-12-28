/* compiler: 1.2/base */
/* func_021032c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214796c[];
extern u8 data_02147974[];

typedef struct {
    u8 unk_00[0x11158];
    u32 unk_11158;
} Obj;

extern void func_0210dd34(int *a);
extern void func_0210da6c(u32 a);
extern void func_02111fb0(void);
extern void func_02121d60(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_02121de4(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_02121aa0(int *a);
extern void func_0210cd44(u32 a);
extern void func_0211c158(u32 a, u32 b);

void func_0210d688(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_0210dd34(param_1);
        func_0210da6c(((Obj *) data_02159f08)->unk_11158);
        func_02111fb0();
        *(u32 *) (0x5034 + data_02159f08) = 1;
        func_02121d60(param_1 + 0x66, 3, data_0214796c, 0x17, -0x40, 0, 0x10);
        func_02121d60(param_1 + 0x6e, 1, data_0214796c, 0x17, -0x40, 0, 0x10);
        func_02121de4(param_1 + 0x76, 3, data_02147974, 0x1c, -97, 0x36, 0x10);
        func_02121de4(param_1 + 0x7e, 1, data_02147974, 0x1c, -97, 0x36, 0x10);
        func_02121aa0(param_1 + 0x66);
        func_02121aa0(param_1 + 0x6e);
        func_02121aa0(param_1 + 0x76);
        func_02121aa0(param_1 + 0x7e);
        func_0210cd44(0);
        return;
    }
    func_0211c158(1, 0);
    func_0211c158(3, 0);
}
