/* compiler: 1.2/base */
/* func_020ae760 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e70;
extern void func_02116dec(void *obj, int v);
extern void func_02116d20(void *obj, int v);
extern void func_020e2810(void);
extern int func_02114c08(void);
extern void func_020d7880(int v);
extern void func_020d2c64(int a, int b, int c, int d, int e);
extern BOOL func_020c8d30(void);

void func_02117d0c(u8 *obj) {
    u8 *st;
    s32 state;
    s32 mode;

    st = data_02159e70;
    st += 0x4000;
    state = *(s32 *) (st + 0x8bc);
    if (state == 1) {
        func_02116dec(obj, 2);
        func_02116d20(obj, 0);
        func_020e2810();
        return;
    }
    mode = *(s32 *) (st + 0x8c0);
    switch (mode) {
        case 0:
            goto done;
        case 1:
            if (func_02114c08() != 0) {
                *(u16 *) (obj + 46)  = 2;
                *(u16 *) (obj + 48)  = 0;
                *(u16 *) (obj + 256) = 10;
                func_020d7880(1);
                return;
            }
            *(u16 *) (obj + 42) = 1;
            func_020d2c64(0, 0x44e, 0, 0, 0);
            return;
        case 2:
            func_02116dec(obj, 12);
            func_02116d20(obj, 0);
            return;
        case 3:
            func_02116dec(obj, 7);
            func_02116d20(obj, 0);
            return;
        case 4:
            if (!func_020c8d30()) {
                *(u16 *) (obj + 42) = 1;
                func_020d2c64(2, 0xc81, 0, 0, 0);
                return;
            }
            if (func_02114c08() == 0) {
                *(u16 *) (obj + 42) = 1;
                func_020d2c64(0, 0x44e, 0, 0, 0);
                return;
            }
            *(u16 *) (obj + 46)  = 2;
            *(u16 *) (obj + 48)  = 0;
            *(u16 *) (obj + 256) = 6;
            func_020d7880(1);
            return;
        case 5:
            if (func_02114c08() != 0) {
                func_02116dec(obj, 8);
                func_02116d20(obj, 0);
                return;
            }
            break;
        default:
            goto done;
    }
    *(u16 *) (obj + 42) = 1;
    func_020d2c64(0, 0x44e, 0, 0, 0);
done:
    return;
}
