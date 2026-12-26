/* compiler: 1.2/base */
/* func_021032c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021448b4[];
extern u8 data_021448bc[];

typedef struct {
    u8 unk_00[0x11158];
    u32 unk_11158;
} Obj;

extern void func_020dd134(int *a);
extern void func_020dce6c(u32 a);
extern void func_020e13b0(void);
extern void func_020f1160(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f11e4(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f0ea0(int *a);
extern void func_020dc144(u32 a);
extern void func_020eb558(u32 a, u32 b);

void func_020dca88(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_020dd134(param_1);
        func_020dce6c(((Obj *) data_02159e70)->unk_11158);
        func_020e13b0();
        *(u32 *) (0x5034 + data_02159e70) = 1;
        func_020f1160(param_1 + 0x66, 3, data_021448b4, 0x17, -0x40, 0, 0x10);
        func_020f1160(param_1 + 0x6e, 1, data_021448b4, 0x17, -0x40, 0, 0x10);
        func_020f11e4(param_1 + 0x76, 3, data_021448bc, 0x1c, -97, 0x36, 0x10);
        func_020f11e4(param_1 + 0x7e, 1, data_021448bc, 0x1c, -97, 0x36, 0x10);
        func_020f0ea0(param_1 + 0x66);
        func_020f0ea0(param_1 + 0x6e);
        func_020f0ea0(param_1 + 0x76);
        func_020f0ea0(param_1 + 0x7e);
        func_020dc144(0);
        return;
    }
    func_020eb558(1, 0);
    func_020eb558(3, 0);
}
