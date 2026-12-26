/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u8 unk_06[0x6];
    s32 unk_0c;
    u16 unk_10;
    u16 unk_12;
} Obj;

typedef void (*FnCb)(s32, s32, s32);
extern u8 *data_ov007_0215e7e0;

void func_ov007_0215a2dc(Obj *arg0) {
    Unk1 *g;
    FnCb fn;

    if (arg0->unk_02 != 0) {
        return;
    }
    if (arg0->unk_04 == 7) {
        return;
    }
    if (arg0->unk_04 == 9) {
        goto case9;
    }
    if (arg0->unk_04 != 21) {
        return;
    }
    g = (Unk1 *) data_ov007_0215e7e0;
    if (g->unk_28 == 2) {
        goto a1;
    }
    if (g->unk_28 == 3) {
        goto a2;
    }
    return;
a1:
    fn = *(FnCb *) ((u8 *) g + 20);
    if (fn == 0) {
        return;
    }
    fn(arg0->unk_12, arg0->unk_0c, arg0->unk_10);
    return;
a2:
    fn = *(FnCb *) ((u8 *) g + 20);
    if (fn == 0) {
        return;
    }
    fn(0, arg0->unk_0c, arg0->unk_10);
    return;
case9:
    g = (Unk1 *) data_ov007_0215e7e0;
    if (g->unk_28 == 2) {
        goto b1;
    }
    if (g->unk_28 == 3) {
        goto b2;
    }
    return;
b1:
    fn = *(FnCb *) ((u8 *) g + 20);
    if (fn == 0) {
        return;
    }
    fn(arg0->unk_12, 0, 0);
    return;
b2:
    fn = *(FnCb *) ((u8 *) g + 20);
    if (fn == 0) {
        return;
    }
    fn(0, 0, 0);
}
