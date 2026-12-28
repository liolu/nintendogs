/* compiler: 1.2/base */
/* func_020ae760 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020aaa40(void *obj, int v);
extern void func_020aa974(void *obj, int v);
extern void func_020e5c04(void);
extern int func_020a8854(void);
extern void func_020db26c(int v);
extern void func_02094fe0(int a, int b, int c, int d, int e);
extern BOOL func_0208b4f8(void);

void func_020ab994(u8 *obj) {
    u8 *st;
    s32 state;
    s32 mode;

    st = data_02154940;
    st += 0x3000;
    state = *(s32 *) (st + 0x6e0);
    if (state == 1) {
        func_020aaa40(obj, 2);
        func_020aa974(obj, 0);
        func_020e5c04();
        return;
    }
    mode = *(s32 *) (st + 0x6e4);
    switch (mode) {
        case 0:
            goto done;
        case 1:
            if (func_020a8854() != 0) {
                *(u16 *) (obj + 46)  = 2;
                *(u16 *) (obj + 48)  = 0;
                *(u16 *) (obj + 256) = 10;
                func_020db26c(1);
                return;
            }
            *(u16 *) (obj + 42) = 1;
            func_02094fe0(0, 0x44e, 0, 0, 0);
            return;
        case 2:
            func_020aaa40(obj, 12);
            func_020aa974(obj, 0);
            return;
        case 3:
            func_020aaa40(obj, 7);
            func_020aa974(obj, 0);
            return;
        case 4:
            if (!func_0208b4f8()) {
                *(u16 *) (obj + 42) = 1;
                func_02094fe0(2, 0xc81, 0, 0, 0);
                return;
            }
            if (func_020a8854() == 0) {
                *(u16 *) (obj + 42) = 1;
                func_02094fe0(0, 0x44e, 0, 0, 0);
                return;
            }
            *(u16 *) (obj + 46)  = 2;
            *(u16 *) (obj + 48)  = 0;
            *(u16 *) (obj + 256) = 6;
            func_020db26c(1);
            return;
        case 5:
            if (func_020a8854() != 0) {
                func_020aaa40(obj, 8);
                func_020aa974(obj, 0);
                return;
            }
            break;
        default:
            goto done;
    }
    *(u16 *) (obj + 42) = 1;
    func_02094fe0(0, 0x44e, 0, 0, 0);
done:
    return;
}
