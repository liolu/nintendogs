/* compiler: 1.2/base */
/* func_020b3150 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02156a18;
extern u8 *data_021569c8;
extern void func_020d62e4(void);
extern void func_020d5e3c(u8 *obj);
extern void func_021071f8(int a, int b, int c, int d, int e);
extern void func_021061e4(int a, int b, int c);
extern void func_02104f54(void);
extern void func_021052d8(int a, int b, int c, int d);
extern void func_02104f34(void);
extern void func_021071cc(void);
extern BOOL func_02086e38(void);
extern void func_02085eec(void);

void func_020d5bfc(u8 *obj) {
    s32 st = *(u16 *) (obj + 4);

    switch (st) {
        case 0:
            *(u16 *) (obj + 4) = 0x900;
            *(u16 *) (obj + 6) = 0;
            return;
        case 0x900:
            func_020d5e3c(obj);
            return;
        case 0x901:
            if (*(s32 *) (data_02156a18 + 0xa4) != 0) {
                *(u16 *) (obj + 4) = 0x903;
                func_021071f8(0, 0x4b0, 0, (int) func_020d62e4, 0);
            }
            return;
        case 0x902:
            if (*(s32 *) (data_02156a18 + 0xa4) != 0) {
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 9;
            }
            return;
        case 0x903:
            if (*(s16 *) (data_02156a18 + 108) == 2) {
                func_021061e4(0, 0, 0);
                func_021061e4(1, *(u16 *) (data_021569c8 + 14), 0);
                func_021061e4(6, 0, 0);
                func_02104f54();
                func_021052d8(0, 0, 0, 1);
                func_021052d8(1, *(u16 *) (data_021569c8 + 14), 0, 1);
                func_021052d8(6, 0, 0, 1);
                func_02104f34();
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 12;
                func_021071cc();
            }
            return;
        case 0x904:
            *(s16 *) (obj + 6) = *(s16 *) (obj + 6) + 1;
            if (!func_02086e38() && *(s16 *) (obj + 6) < 180) {
                return;
            }
            *(u16 *) (obj + 4)   = 1;
            *(s32 *) (obj + 0xc) = 1;
            if (*(s16 *) (data_021569c8 + 2) == 0) {
                return;
            }
            func_02085eec();
            return;
    }
    return;
}
