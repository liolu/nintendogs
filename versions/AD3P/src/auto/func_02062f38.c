/* compiler: 1.2/base */
/* func_02062f38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02063318(u32 *a, void *b, s32 c);
extern void func_02063454(u32 *a, void *b, void *c);

typedef struct {
    u32 a[9];
    u16 unk_24;
    u16 b[19];
} Frame58;
typedef struct {
    u16 a[19];
} T19;

void func_02062f38(u32 *param_1, s32 param_2) {
    Frame58 F;

    switch (param_2) {
        case -64:
            func_02063318(param_1, data_0213e3a4, -20);
            return;
        case -53:
            func_02063318(param_1, data_0213e3d4, -16);
            return;
        case -32:
            func_02063318(param_1, data_0213e3fc, -10);
            return;
        case -16:
            func_02063318(param_1, data_0213e414, -5);
            return;
        case -8:
            func_02063318(param_1, data_0213e424, -3);
            return;
        case -7:
            func_02063318(param_1, data_0213e42c, -3);
            return;
        case -6:
            func_02063318(param_1, data_0213e434, -2);
            return;
        case -5:
            func_02063318(param_1, data_0213e43c, -2);
            return;
        case -4:
            func_02063318(param_1, data_0213e444, -2);
            return;
        case -3:
            func_02063318(param_1, data_0213e448, -1);
            return;
        case -2:
            func_02063318(param_1, data_0213e44c, -1);
            return;
        case -1:
            func_02063318(param_1, data_0213e450, -1);
            return;
        case 0:
            func_02063318(param_1, data_0213e454, 0);
            return;
        case 1:
            func_02063318(param_1, data_0213e458, 0);
            return;
        case 2:
            func_02063318(param_1, data_0213e45c, 0);
            return;
        case 3:
            func_02063318(param_1, data_0213e460, 0);
            return;
        case 4:
            func_02063318(param_1, data_0213e464, 1);
            return;
        case 5:
            func_02063318(param_1, data_0213e468, 1);
            return;
        case 6:
            func_02063318(param_1, data_0213e46c, 1);
            return;
        case 7:
            func_02063318(param_1, data_0213e470, 2);
            return;
        case 8:
            func_02063318(param_1, data_0213e474, 2);
            return;
    }
    func_02062f38(F.a, (param_2 + (s32) (((u32) param_2 & 0x80000000u) >> 31)) >> 1);
    func_02063454(param_1, F.a, F.a);
    if ((param_2 & 1) == 0) {
        return;
    }
    *(T19 *) F.b = *(T19 *) param_1;
    if (param_2 > 0) {
        func_02063318(F.a, data_0213e458, 0);
    } else {
        func_02063318(F.a, data_0213e450, -1);
    }
    func_02063454(param_1, F.b, F.a);
}
