/* compiler: 1.2/base */
/* func_020d91c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02088224(s32 *a, s32 b);
s32 func_0206d93c(void);
s32 func_0206d92c(void);
void func_0207a594(s32 *a, s32 *b, s32 c);
void func_0207a594(s32 *a, s32 *b, s32 c);
void func_02079f28(s32 *a, s32 *b, s32 c);
void func_0207a370(s32 *a, s32 *b, s32 c);
void func_0207a14c(s32 *a, s32 *b, s32 c);
void func_0207f158(s32 *a, s32 *b, s32 *c, s32 d, s32 e, s32 f);
void func_02078414(s32 *a, s32 b, u16 c, s32 d);
void func_0207f350(s32 *a, s32 b);

extern s32 *data_021554ac;
extern s32 data_0213bef4;
extern s32 data_0213bed0;

void func_020880c0(s32 *param_1, s32 param_2) {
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
            func_02088224(param_1, param_2);
            break;
        case 1:
            iVar1 = func_0206d93c();
            loc.b = func_0206d92c();
            loc.a = 0;
            loc.c = iVar1;
            switch (param_1[0x11]) {
                case 0:
                    func_0207a594(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 1:
                    func_0207a594(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 2:
                    func_02079f28(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 3:
                    func_0207a370(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
                case 4:
                    func_0207a14c(loc.arr, &loc.a, *(s16 *) ((u8 *) param_1 + 0x42));
                    break;
            }
            func_0207f158(param_1 + 1, param_1 + 1, loc.arr, 0x200, 0x200, 0x100);
            break;
        case 2:
            if (*(u16 *) ((u8 *) data_021554ac + 6) != 0x12) {
                iVar2 = data_0213bef4;
                iVar1 = 0x19a;
            } else {
                iVar1 = 0xcd;
                iVar2 = data_0213bed0;
            }
            if (param_1[0xd] < iVar2) {
                param_1[0xd] = param_1[0xd] + iVar1;
            }
            func_02078414(param_1 + 1, param_1[0xd], *(u16 *) (param_1 + 0xe), param_1[0xf]);
            param_1[6] = param_1[6] + 0x14000;
            break;
    }
    func_0207f350(param_1 + 1, param_2);
    return;
}
