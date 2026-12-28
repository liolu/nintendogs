/* compiler: 1.2/base */
/* func_02062f38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02062e1c(u32 *a, void *b, s32 c);
extern void func_02062f58(u32 *a, void *b, void *c);

typedef struct {
    u32 a[9];
    u16 unk_24;
    u16 b[19];
} Frame58;
typedef struct {
    u16 a[19];
} T19;

void func_02062a3c(u32 *param_1, s32 param_2) {
    Frame58 F;

    switch (param_2) {
        case -64:
            func_02062e1c(param_1, data_0213b024, -20);
            return;
        case -53:
            func_02062e1c(param_1, data_0213b054, -16);
            return;
        case -32:
            func_02062e1c(param_1, data_0213b07c, -10);
            return;
        case -16:
            func_02062e1c(param_1, data_0213b094, -5);
            return;
        case -8:
            func_02062e1c(param_1, data_0213b0a4, -3);
            return;
        case -7:
            func_02062e1c(param_1, data_0213b0ac, -3);
            return;
        case -6:
            func_02062e1c(param_1, data_0213b0b4, -2);
            return;
        case -5:
            func_02062e1c(param_1, data_0213b0bc, -2);
            return;
        case -4:
            func_02062e1c(param_1, data_0213b0c4, -2);
            return;
        case -3:
            func_02062e1c(param_1, data_0213b0c8, -1);
            return;
        case -2:
            func_02062e1c(param_1, data_0213b0cc, -1);
            return;
        case -1:
            func_02062e1c(param_1, data_0213b0d0, -1);
            return;
        case 0:
            func_02062e1c(param_1, data_0213b0d4, 0);
            return;
        case 1:
            func_02062e1c(param_1, data_0213b0d8, 0);
            return;
        case 2:
            func_02062e1c(param_1, data_0213b0dc, 0);
            return;
        case 3:
            func_02062e1c(param_1, data_0213b0e0, 0);
            return;
        case 4:
            func_02062e1c(param_1, data_0213b0e4, 1);
            return;
        case 5:
            func_02062e1c(param_1, data_0213b0e8, 1);
            return;
        case 6:
            func_02062e1c(param_1, data_0213b0ec, 1);
            return;
        case 7:
            func_02062e1c(param_1, data_0213b0f0, 2);
            return;
        case 8:
            func_02062e1c(param_1, data_0213b0f4, 2);
            return;
    }
    func_02062a3c(F.a, (param_2 + (s32) (((u32) param_2 & 0x80000000u) >> 31)) >> 1);
    func_02062f58(param_1, F.a, F.a);
    if ((param_2 & 1) == 0) {
        return;
    }
    *(T19 *) F.b = *(T19 *) param_1;
    if (param_2 > 0) {
        func_02062e1c(F.a, data_0213b0d8, 0);
    } else {
        func_02062e1c(F.a, data_0213b0d0, -1);
    }
    func_02062f58(param_1, F.b, F.a);
}
