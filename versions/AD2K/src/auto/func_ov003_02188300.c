/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020344a8(void *, s32);
s32 func_0203074c(void *);
void func_0203999c(void *, s32, s16);
s32 func_02030840(void *, s32);
void func_0201dc4c(void *);
s32 func_020274b0(void *, s32);
void func_020399d8(void *, s32);
s32 func_020336b4(void *);

void func_ov003_02188300(Obj *arg0) {
    s32 r5;
    s32 v;
    s32 r;
    s32 sel;

    func_020344a8(arg0, 0x1A9);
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
    if (func_0203074c(arg0) != 0) {
        func_0203999c(arg0, 0, 0x193);
    }
    goto after_a;
block_b:
    if (func_02030840(arg0, 1) != 0) {
        r5 = 1;
    }
after_a:
    func_0201dc4c(arg0);
    r = func_020274b0(arg0, 2);
    if (r != 0) {
        return;
    }
    if (r5 == 0) {
        return;
    }
    sel = *data_0215ca3c;
    if (sel == 1 || sel == 4) {
        func_020399d8(arg0, 0x3AB);
        return;
    }
    r = func_020336b4(arg0);
    switch (r) {
        case 0:
            func_020399d8(arg0, 0x3AB);
            break;
        case 1:
            func_020399d8(arg0, 0x3AD);
            break;
        case 2:
            func_020399d8(arg0, 0x3AE);
            break;
        case 3:
            func_020399d8(arg0, 0x3AF);
            break;
        default:
            break;
    }
}
