/* compiler: 1.2/base */
/* func_021032c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02144ce0[];
extern u8 data_02144ce8[];

typedef struct {
    u8 unk_00[0x11158];
    u32 unk_11158;
} Obj;

extern void func_020f434c(int *a);
extern void func_020f4084(u32 a);
extern void func_020f85c8(void);
extern void func_02108378(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_021083fc(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_021080b8(int *a);
extern void func_020f335c(u32 a);
extern void func_02102770(u32 a, u32 b);

void func_020f3ca0(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_020f434c(param_1);
        func_020f4084(((Obj *) data_02159eb4)->unk_11158);
        func_020f85c8();
        *(u32 *) (0x5034 + data_02159eb4) = 1;
        func_02108378(param_1 + 0x66, 3, data_02144ce0, 0x17, -0x40, 0, 0x10);
        func_02108378(param_1 + 0x6e, 1, data_02144ce0, 0x17, -0x40, 0, 0x10);
        func_021083fc(param_1 + 0x76, 3, data_02144ce8, 0x1c, -97, 0x36, 0x10);
        func_021083fc(param_1 + 0x7e, 1, data_02144ce8, 0x1c, -97, 0x36, 0x10);
        func_021080b8(param_1 + 0x66);
        func_021080b8(param_1 + 0x6e);
        func_021080b8(param_1 + 0x76);
        func_021080b8(param_1 + 0x7e);
        func_020f335c(0);
        return;
    }
    func_02102770(1, 0);
    func_02102770(3, 0);
}
