/* compiler: 1.2/base */
/* func_02062f38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02062b98(u32 *a, void *b, s32 c);
extern void func_02062cd4(u32 *a, void *b, void *c);

typedef struct {
    u32 a[9];
    u16 unk_24;
    u16 b[19];
} Frame58;
typedef struct {
    u16 a[19];
} T19;

void func_020627b8(u32 *param_1, s32 param_2) {
    Frame58 F;

    switch (param_2) {
        case -64:
            func_02062b98(param_1, data_0213b2ec, -20);
            return;
        case -53:
            func_02062b98(param_1, data_0213b31c, -16);
            return;
        case -32:
            func_02062b98(param_1, data_0213b344, -10);
            return;
        case -16:
            func_02062b98(param_1, data_0213b35c, -5);
            return;
        case -8:
            func_02062b98(param_1, data_0213b36c, -3);
            return;
        case -7:
            func_02062b98(param_1, data_0213b374, -3);
            return;
        case -6:
            func_02062b98(param_1, data_0213b37c, -2);
            return;
        case -5:
            func_02062b98(param_1, data_0213b384, -2);
            return;
        case -4:
            func_02062b98(param_1, data_0213b38c, -2);
            return;
        case -3:
            func_02062b98(param_1, data_0213b390, -1);
            return;
        case -2:
            func_02062b98(param_1, data_0213b394, -1);
            return;
        case -1:
            func_02062b98(param_1, data_0213b398, -1);
            return;
        case 0:
            func_02062b98(param_1, data_0213b39c, 0);
            return;
        case 1:
            func_02062b98(param_1, data_0213b3a0, 0);
            return;
        case 2:
            func_02062b98(param_1, data_0213b3a4, 0);
            return;
        case 3:
            func_02062b98(param_1, data_0213b3a8, 0);
            return;
        case 4:
            func_02062b98(param_1, data_0213b3ac, 1);
            return;
        case 5:
            func_02062b98(param_1, data_0213b3b0, 1);
            return;
        case 6:
            func_02062b98(param_1, data_0213b3b4, 1);
            return;
        case 7:
            func_02062b98(param_1, data_0213b3b8, 2);
            return;
        case 8:
            func_02062b98(param_1, data_0213b3bc, 2);
            return;
    }
    func_020627b8(F.a, (param_2 + (s32) (((u32) param_2 & 0x80000000u) >> 31)) >> 1);
    func_02062cd4(param_1, F.a, F.a);
    if ((param_2 & 1) == 0) {
        return;
    }
    *(T19 *) F.b = *(T19 *) param_1;
    if (param_2 > 0) {
        func_02062b98(F.a, data_0213b3a0, 0);
    } else {
        func_02062b98(F.a, data_0213b398, -1);
    }
    func_02062cd4(param_1, F.b, F.a);
}
