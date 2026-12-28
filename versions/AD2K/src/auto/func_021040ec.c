/* compiler: 1.2/base */
/* func_020f2698 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02149f80[];
extern u8 data_02149f88[];

typedef struct {
    u8 unk_00[0x11164];
    u32 unk_11158;
} Obj;

extern void func_02104720(int *a);
extern void func_021044c0(u32 a);
extern void func_02108b00(void);
extern void func_0211a460(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_0211a4e4(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_0211a1a0(int *a);
extern void func_021037a8(u32 a);
extern void func_02114828(u32 a, u32 b);

void func_021040ec(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_02104720(param_1);
        func_021044c0(((Obj *) data_0215ec98)->unk_11158);
        func_02108b00();
        *(u32 *) (0x5040 + data_0215ec98) = 1;
        func_0211a460(param_1 + 0x66, 3, data_02149f80, 0x16, -0x40, 0, 0x10);
        func_0211a460(param_1 + 0x6e, 1, data_02149f80, 0x16, -0x40, 0, 0x10);
        func_0211a4e4(param_1 + 0x76, 3, data_02149f88, 0x1b, -97, 0x36, 0x10);
        func_0211a4e4(param_1 + 0x7e, 1, data_02149f88, 0x1b, -97, 0x36, 0x10);
        func_0211a1a0(param_1 + 0x66);
        func_0211a1a0(param_1 + 0x6e);
        func_0211a1a0(param_1 + 0x76);
        func_0211a1a0(param_1 + 0x7e);
        func_021037a8(0);
        return;
    }
    func_02114828(1, 0);
    func_02114828(3, 0);
}
