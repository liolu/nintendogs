/* compiler: 1.2/base */
/* func_020ae760 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020d0434(void *obj, int v);
extern void func_020d0368(void *obj, int v);
extern void func_020ea17c(void);
extern int func_020ce27c(void);
extern void func_020dfc14(int v);
extern void func_021071f8(int a, int b, int c, int d, int e);
extern BOOL func_020fd8a4(void);

void func_020d12ac(u8 *obj) {
    u8 *st;
    s32 state;
    s32 mode;

    st = data_021554e8;
    st += 0x3000;
    state = *(s32 *) (st + 0x528);
    if (state == 1) {
        func_020d0434(obj, 2);
        func_020d0368(obj, 0);
        func_020ea17c();
        return;
    }
    mode = *(s32 *) (st + 0x52c);
    switch (mode) {
        case 0:
            goto done;
        case 1:
            if (func_020ce27c() != 0) {
                *(u16 *) (obj + 46)  = 2;
                *(u16 *) (obj + 48)  = 0;
                *(u16 *) (obj + 256) = 10;
                func_020dfc14(1);
                return;
            }
            *(u16 *) (obj + 42) = 1;
            func_021071f8(0, 0x44e, 0, 0, 0);
            return;
        case 2:
            func_020d0434(obj, 12);
            func_020d0368(obj, 0);
            return;
        case 3:
            func_020d0434(obj, 7);
            func_020d0368(obj, 0);
            return;
        case 4:
            if (!func_020fd8a4()) {
                *(u16 *) (obj + 42) = 1;
                func_021071f8(2, 0xc81, 0, 0, 0);
                return;
            }
            if (func_020ce27c() == 0) {
                *(u16 *) (obj + 42) = 1;
                func_021071f8(0, 0x44e, 0, 0, 0);
                return;
            }
            *(u16 *) (obj + 46)  = 2;
            *(u16 *) (obj + 48)  = 0;
            *(u16 *) (obj + 256) = 6;
            func_020dfc14(1);
            return;
        case 5:
            if (func_020ce27c() != 0) {
                func_020d0434(obj, 8);
                func_020d0368(obj, 0);
                return;
            }
            break;
        default:
            goto done;
    }
    *(u16 *) (obj + 42) = 1;
    func_021071f8(0, 0x44e, 0, 0, 0);
done:
    return;
}
