/* compiler: 1.2/base */
/* func_020d91c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0211feec(s32 *a, s32 b);
s32 func_0210548c(void);
s32 func_0210547c(void);
void func_02112514(s32 *a, s32 *b, s32 c);
void func_02112514(s32 *a, s32 *b, s32 c);
void func_02111ea8(s32 *a, s32 *b, s32 c);
void func_021122f0(s32 *a, s32 *b, s32 c);
void func_021120cc(s32 *a, s32 *b, s32 c);
void func_02117110(s32 *a, s32 *b, s32 *c, s32 d, s32 e, s32 f);
void func_02110394(s32 *a, s32 b, u16 c, s32 d);
void func_02117308(s32 *a, s32 b);

extern s32 *data_021538bc;
extern s32 data_0214a9d8;
extern s32 data_0214a9b4;

void func_0211fd88(s32 *param_1, s32 param_2) {
    s32 iVar1;
    s32 iVar2;
    struct {
        s32 a;
        s32 b;
        s32 c;
        s32 arr[11];
    } loc;

    s32 kind = param_1[0];
    switch (kind) {
        case 0:
            func_0211feec(param_1, param_2);
            break;
        case 1:
            iVar1 = func_0210548c();
            loc.b = func_0210547c();
            loc.a = 0;
            loc.c = iVar1;
            switch (param_1[0x11]) {
                case 0:
                    break;
                    func_02112514(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                case 1:
                    func_02112514(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 2:
                    func_02111ea8(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 3:
                    func_021122f0(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 4:
                    func_021120cc(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
            }
            func_02117110(param_1 + 1, param_1 + 1, loc.arr, 0x200, 0x200, 0x100);
            break;
        case 2:
            if (*(u16 *) ((u8 *) data_021538bc + 6) != 0x12) {
                iVar2 = data_0214a9d8;
                iVar1 = 0x19a;
            } else {
                iVar1 = 0xcd;
                iVar2 = data_0214a9b4;
            }
            if (param_1[0xd] < iVar2) {
                param_1[0xd] = param_1[0xd] + iVar1;
            }
            func_02110394(param_1 + 1, param_1[0xd], *(u16 *) (param_1 + 0xe), param_1[0xf]);
            param_1[6] = param_1[6] + 0x14000;
            break;
    }
    func_02117308(param_1 + 1, param_2);
    return;
}
