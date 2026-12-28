/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02039448(void *, s32);
s32 func_020356ec(void *);
void func_0203e93c(void *, s32, s16);
s32 func_020357e0(void *, s32);
void func_02022bec(void *);
s32 func_0202c450(void *, s32);
void func_0203e978(void *, s32);
s32 func_02038654(void *);

void func_ov003_0218525c(Obj *arg0) {
    s32 r5;
    s32 v;
    s32 r;
    s32 sel;

    func_02039448(arg0, 0x1A9);
    r5 = 0;
    v  = arg0->unk_152;
    if (v == 0x191) {
        goto call_a;
    }
    if (v == 0x192) {
        goto call_a;
    }
    if (v != 0x193) {
        goto after_a;
    }
    goto block_b;
call_a:
    if (func_020356ec(arg0) != 0) {
        func_0203e93c(arg0, 0, 0x193);
    }
    goto after_a;
block_b:
    if (func_020357e0(arg0, 1) != 0) {
        r5 = 1;
    }
after_a:
    func_02022bec(arg0);
    r = func_0202c450(arg0, 2);
    if (r != 0) {
        return;
    }
    if (r5 == 0) {
        return;
    }
    sel = *data_0215b87c;
    if (sel == 1 || sel == 4) {
        func_0203e978(arg0, 0x3AB);
        return;
    }
    r = func_02038654(arg0);
    switch (r) {
        case 0:
            func_0203e978(arg0, 0x3AB);
            break;
        case 1:
            func_0203e978(arg0, 0x3AD);
            break;
        case 2:
            func_0203e978(arg0, 0x3AE);
            break;
        case 3:
            func_0203e978(arg0, 0x3AF);
            break;
        default:
            break;
    }
}
