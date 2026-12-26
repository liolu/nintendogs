/* compiler: 1.2/base */
/* func_02062f38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213ca04[];
extern u8 data_0213ca34[];
extern u8 data_0213ca5c[];
extern u8 data_0213ca74[];
extern u8 data_0213ca84[];
extern u8 data_0213ca8c[];
extern u8 data_0213ca94[];
extern u8 data_0213ca9c[];
extern u8 data_0213caa4[];
extern u8 data_0213caa8[];
extern u8 data_0213caac[];
extern u8 data_0213cab0[];
extern u8 data_0213cab4[];
extern u8 data_0213cab8[];
extern u8 data_0213cabc[];
extern u8 data_0213cac0[];
extern u8 data_0213cac4[];
extern u8 data_0213cac8[];
extern u8 data_0213cacc[];
extern u8 data_0213cad0[];
extern u8 data_0213cad4[];
extern void func_02062f30(u32 *a, void *b, s32 c);
extern void func_0206306c(u32 *a, void *b, void *c);

typedef struct {
    u32 a[9];
    u16 pad;
    u16 b[19];
} Frame58;
typedef struct {
    u16 a[19];
} T19;

void func_02062b50(u32 *param_1, s32 param_2) {
    Frame58 F;

    switch (param_2) {
        case -64:
            func_02062f30(param_1, data_0213ca04, -20);
            return;
        case -53:
            func_02062f30(param_1, data_0213ca34, -16);
            return;
        case -32:
            func_02062f30(param_1, data_0213ca5c, -10);
            return;
        case -16:
            func_02062f30(param_1, data_0213ca74, -5);
            return;
        case -8:
            func_02062f30(param_1, data_0213ca84, -3);
            return;
        case -7:
            func_02062f30(param_1, data_0213ca8c, -3);
            return;
        case -6:
            func_02062f30(param_1, data_0213ca94, -2);
            return;
        case -5:
            func_02062f30(param_1, data_0213ca9c, -2);
            return;
        case -4:
            func_02062f30(param_1, data_0213caa4, -2);
            return;
        case -3:
            func_02062f30(param_1, data_0213caa8, -1);
            return;
        case -2:
            func_02062f30(param_1, data_0213caac, -1);
            return;
        case -1:
            func_02062f30(param_1, data_0213cab0, -1);
            return;
        case 0:
            func_02062f30(param_1, data_0213cab4, 0);
            return;
        case 1:
            func_02062f30(param_1, data_0213cab8, 0);
            return;
        case 2:
            func_02062f30(param_1, data_0213cabc, 0);
            return;
        case 3:
            func_02062f30(param_1, data_0213cac0, 0);
            return;
        case 4:
            func_02062f30(param_1, data_0213cac4, 1);
            return;
        case 5:
            func_02062f30(param_1, data_0213cac8, 1);
            return;
        case 6:
            func_02062f30(param_1, data_0213cacc, 1);
            return;
        case 7:
            func_02062f30(param_1, data_0213cad0, 2);
            return;
        case 8:
            func_02062f30(param_1, data_0213cad4, 2);
            return;
    }
    func_02062b50(F.a, (param_2 + (s32) (((u32) param_2 & 0x80000000u) >> 31)) >> 1);
    func_0206306c(param_1, F.a, F.a);
    if ((param_2 & 1) == 0) {
        return;
    }
    *(T19 *) F.b = *(T19 *) param_1;
    if (param_2 > 0) {
        func_02062f30(F.a, data_0213cab8, 0);
    } else {
        func_02062f30(F.a, data_0213cab0, -1);
    }
    func_0206306c(param_1, F.b, F.a);
}
