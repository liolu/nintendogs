/* compiler: 1.2/base */
/* func_02063390 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02063388(u32 *a, void *b, s32 c);
extern void func_020634c4(u32 *a, void *b, void *c);

typedef struct {
    u32 a[9];
    u16 unk_24;
    u16 b[19];
} Frame58;
typedef struct {
    u16 a[19];
} T19;

void func_02062fa8(u32 *param_1, s32 param_2) {
    Frame58 F;

    switch (param_2) {
        case -64:
            func_02063388(param_1, data_0213eb44, -20);
            return;
        case -53:
            func_02063388(param_1, data_0213eb74, -16);
            return;
        case -32:
            func_02063388(param_1, data_0213eb9c, -10);
            return;
        case -16:
            func_02063388(param_1, data_0213ebb4, -5);
            return;
        case -8:
            func_02063388(param_1, data_0213ebc4, -3);
            return;
        case -7:
            func_02063388(param_1, data_0213ebcc, -3);
            return;
        case -6:
            func_02063388(param_1, data_0213ebd4, -2);
            return;
        case -5:
            func_02063388(param_1, data_0213ebdc, -2);
            return;
        case -4:
            func_02063388(param_1, data_0213ebe4, -2);
            return;
        case -3:
            func_02063388(param_1, data_0213ebe8, -1);
            return;
        case -2:
            func_02063388(param_1, data_0213ebec, -1);
            return;
        case -1:
            func_02063388(param_1, data_0213ebf0, -1);
            return;
        case 0:
            func_02063388(param_1, data_0213ebf4, 0);
            return;
        case 1:
            func_02063388(param_1, data_0213ebf8, 0);
            return;
        case 2:
            func_02063388(param_1, data_0213ebfc, 0);
            return;
        case 3:
            func_02063388(param_1, data_0213ec00, 0);
            return;
        case 4:
            func_02063388(param_1, data_0213ec04, 1);
            return;
        case 5:
            func_02063388(param_1, data_0213ec08, 1);
            return;
        case 6:
            func_02063388(param_1, data_0213ec0c, 1);
            return;
        case 7:
            func_02063388(param_1, data_0213ec10, 2);
            return;
        case 8:
            func_02063388(param_1, data_0213ec14, 2);
            return;
    }
    func_02062fa8(F.a, (param_2 + (s32) (((u32) param_2 & 0x80000000u) >> 31)) >> 1);
    func_020634c4(param_1, F.a, F.a);
    if ((param_2 & 1) == 0) {
        return;
    }
    *(T19 *) F.b = *(T19 *) param_1;
    if (param_2 > 0) {
        func_02063388(F.a, data_0213ebf8, 0);
    } else {
        func_02063388(F.a, data_0213ebf0, -1);
    }
    func_020634c4(param_1, F.b, F.a);
}
