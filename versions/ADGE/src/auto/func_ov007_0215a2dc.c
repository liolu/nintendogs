/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef void (*FnCb)(s32, s32, s32);
extern u8 *data_ov007_0215e7e0;

void func_ov007_0215a2dc(u8 *arg0) {
    u8 *g;
    FnCb fn;

    if (*(u16 *) (arg0 + 2) != 0) {
        return;
    }
    if (*(u16 *) (arg0 + 4) == 7) {
        return;
    }
    if (*(u16 *) (arg0 + 4) == 9) {
        goto case9;
    }
    if (*(u16 *) (arg0 + 4) != 21) {
        return;
    }
    g = data_ov007_0215e7e0;
    if (*(s32 *) (g + 0x28) == 2) {
        goto a1;
    }
    if (*(s32 *) (g + 0x28) == 3) {
        goto a2;
    }
    return;
a1:
    fn = *(FnCb *) (g + 20);
    if (fn == 0) {
        return;
    }
    fn(*(u16 *) (arg0 + 18), *(s32 *) (arg0 + 12), *(u16 *) (arg0 + 16));
    return;
a2:
    fn = *(FnCb *) (g + 20);
    if (fn == 0) {
        return;
    }
    fn(0, *(s32 *) (arg0 + 12), *(u16 *) (arg0 + 16));
    return;
case9:
    g = data_ov007_0215e7e0;
    if (*(s32 *) (g + 0x28) == 2) {
        goto b1;
    }
    if (*(s32 *) (g + 0x28) == 3) {
        goto b2;
    }
    return;
b1:
    fn = *(FnCb *) (g + 20);
    if (fn == 0) {
        return;
    }
    fn(*(u16 *) (arg0 + 18), 0, 0);
    return;
b2:
    fn = *(FnCb *) (g + 20);
    if (fn == 0) {
        return;
    }
    fn(0, 0, 0);
}
