/* compiler: 1.2/base */
/* func_020d91c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_021227cc(s32 *a, s32 b);
s32 func_021081a4(void);
s32 func_02108194(void);
void func_02114dfc(s32 *a, s32 *b, s32 c);
void func_02114dfc(s32 *a, s32 *b, s32 c);
void func_02114790(s32 *a, s32 *b, s32 c);
void func_02114bd8(s32 *a, s32 *b, s32 c);
void func_021149b4(s32 *a, s32 *b, s32 c);
void func_021199f8(s32 *a, s32 *b, s32 *c, s32 d, s32 e, s32 f);
void func_02112c7c(s32 *a, s32 b, u16 c, s32 d);
void func_02119bf0(s32 *a, s32 b);

extern s32 *data_02153704;
extern s32 data_0214a550;
extern s32 data_0214a52c;

void func_02122668(s32 *param_1, s32 param_2) {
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
            func_021227cc(param_1, param_2);
            break;
        case 1:
            iVar1 = func_021081a4();
            loc.b = func_02108194();
            loc.a = 0;
            loc.c = iVar1;
            switch (param_1[0x11]) {
                case 0:
                    func_02114dfc(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 1:
                    func_02114dfc(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 2:
                    func_02114790(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 3:
                    func_02114bd8(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 4:
                    func_021149b4(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
            }
            func_021199f8(param_1 + 1, param_1 + 1, loc.arr, 0x200, 0x200, 0x100);
            break;
        case 2:
            if (*(u16 *) ((u8 *) data_02153704 + 6) != 0x12) {
                iVar2 = data_0214a550;
                iVar1 = 0x19a;
            } else {
                iVar1 = 0xcd;
                iVar2 = data_0214a52c;
            }
            if (param_1[0xd] < iVar2) {
                param_1[0xd] = param_1[0xd] + iVar1;
            }
            func_02112c7c(param_1 + 1, param_1[0xd], *(u16 *) (param_1 + 0xe), param_1[0xf]);
            param_1[6] = param_1[6] + 0x14000;
            break;
    }
    func_02119bf0(param_1 + 1, param_2);
    return;
}
