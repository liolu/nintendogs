/* compiler: 1.2/base */
/* func_020ae760 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_0209565c(void *obj, int v);
extern void func_02095590(void *obj, int v);
extern void func_020afb3c(void);
extern int func_02093478(void);
extern void func_020a5240(int v);
extern void func_020cd3d0(int a, int b, int c, int d, int e);
extern BOOL func_020c3744(void);

void func_0209657c(u8 *obj) {
    u8 *st;
    s32 state;
    s32 mode;

    st = data_02153740;
    st += 0x3000;
    state = *(s32 *) (st + 0x52c);
    if (state == 1) {
        func_0209565c(obj, 2);
        func_02095590(obj, 0);
        func_020afb3c();
        return;
    }
    mode = *(s32 *) (st + 0x530);
    switch (mode) {
        case 0:
            goto done;
        case 1:
            if (func_02093478() != 0) {
                *(u16 *) (obj + 46)  = 2;
                *(u16 *) (obj + 48)  = 0;
                *(u16 *) (obj + 256) = 10;
                func_020a5240(1);
                return;
            }
            *(u16 *) (obj + 42) = 1;
            func_020cd3d0(0, 0x44e, 0, 0, 0);
            return;
        case 2:
            func_0209565c(obj, 12);
            func_02095590(obj, 0);
            return;
        case 3:
            func_0209565c(obj, 7);
            func_02095590(obj, 0);
            return;
        case 4:
            if (!func_020c3744()) {
                *(u16 *) (obj + 42) = 1;
                func_020cd3d0(2, 0xc81, 0, 0, 0);
                return;
            }
            if (func_02093478() == 0) {
                *(u16 *) (obj + 42) = 1;
                func_020cd3d0(0, 0x44e, 0, 0, 0);
                return;
            }
            *(u16 *) (obj + 46)  = 2;
            *(u16 *) (obj + 48)  = 0;
            *(u16 *) (obj + 256) = 6;
            func_020a5240(1);
            return;
        case 5:
            if (func_02093478() != 0) {
                func_0209565c(obj, 8);
                func_02095590(obj, 0);
                return;
            }
            break;
        default:
            goto done;
    }
    *(u16 *) (obj + 42) = 1;
    func_020cd3d0(0, 0x44e, 0, 0, 0);
done:
    return;
}
