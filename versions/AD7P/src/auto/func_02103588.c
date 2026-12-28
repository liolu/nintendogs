/* compiler: 1.2/base */
/* func_021032c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021484e4[];
extern u8 data_021484ec[];

typedef struct {
    u8 unk_00[0x1115c];
    u32 unk_11158;
} Obj;

extern void func_02103c94(int *a);
extern void func_0210397c(u32 a);
extern void func_021080ac(void);
extern void func_02118638(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_021186bc(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_02118378(int *a);
extern void func_02102c44(u32 a);
extern void func_021129e0(u32 a, u32 b);

void func_02103588(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_02103c94(param_1);
        func_0210397c(((Obj *) data_0215bd78)->unk_11158);
        func_021080ac();
        *(u32 *) (0x5038 + data_0215bd78) = 1;
        func_02118638(param_1 + 0x66, 3, data_021484e4, 0x18, -0x40, 0, 0x10);
        func_02118638(param_1 + 0x6e, 1, data_021484e4, 0x18, -0x40, 0, 0x10);
        func_021186bc(param_1 + 0x76, 3, data_021484ec, 0x1d, -97, 0x36, 0x10);
        func_021186bc(param_1 + 0x7e, 1, data_021484ec, 0x1d, -97, 0x36, 0x10);
        func_02118378(param_1 + 0x66);
        func_02118378(param_1 + 0x6e);
        func_02118378(param_1 + 0x76);
        func_02118378(param_1 + 0x7e);
        func_02102c44(0);
        return;
    }
    func_021129e0(1, 0);
    func_021129e0(3, 0);
}
