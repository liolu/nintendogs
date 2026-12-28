/* compiler: 1.2/base */
/* func_02106f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"



typedef struct {
    u8 unk_00[0x1115c];
    u32 unk_11158;
} Obj;

extern void func_020e042c(int *a);
extern void func_020e0160(u32 a);
extern void func_020e4844(void);
extern void func_020f4dd0(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f4e54(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f4b10(int *a);
extern void func_020df428(u32 a);
extern void func_020ef178(u32 a, u32 b);

void func_020dfd6c(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_020e042c(param_1);
        func_020e0160(((Obj *) data_0215b8b4)->unk_11158);
        func_020e4844();
        *(u32 *) (0x5038 + data_0215b8b4) = 1;
        func_020f4dd0(param_1 + 0x66, 3, data_02145470, 0x18, -0x40, 0, 0x10);
        func_020f4dd0(param_1 + 0x6e, 1, data_02145470, 0x18, -0x40, 0, 0x10);
        func_020f4e54(param_1 + 0x76, 3, data_02145478, 0x1d, -97, 0x36, 0x10);
        func_020f4e54(param_1 + 0x7e, 1, data_02145478, 0x1d, -97, 0x36, 0x10);
        func_020f4b10(param_1 + 0x66);
        func_020f4b10(param_1 + 0x6e);
        func_020f4b10(param_1 + 0x76);
        func_020f4b10(param_1 + 0x7e);
        func_020df428(0);
        return;
    }
    func_020ef178(1, 0);
    func_020ef178(3, 0);
}
