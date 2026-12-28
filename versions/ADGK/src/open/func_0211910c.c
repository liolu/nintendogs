#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5040];
    s32 unk_5034;
} Obj;
extern s32 func_020946e8(void);
extern void func_0211a2d8(s32 arg0);
extern void func_0211a398(s32 arg0);
extern void func_02119c4c(s32 arg0, s32 arg1);
extern void func_02109bf8(void);
extern void func_02109c6c(void);
extern void func_02114cec(s32 arg0, s32 arg1, s32 arg2);
void func_0211910c(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x1cbc);
    state  = func_020946e8();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_0211a2d8(arg0 + 0x294);
                func_0211a2d8(arg0 + 0x2B4);
                func_0211a2d8(arg0 + 0x2D4);
                func_02109bf8();
                break;
            case 1:
                func_0211a398(arg0 + 0x294);
                func_0211a2d8(arg0 + 0x2B4);
                func_0211a2d8(arg0 + 0x2D4);
                func_02109bf8();
                break;
            case 2:
                func_0211a398(arg0 + 0x294);
                func_0211a398(arg0 + 0x2B4);
                func_0211a398(arg0 + 0x2D4);
                ((Obj *) data_0215ec98)->unk_5034 = 0;
                func_02109c6c();
                break;
        }
    }
    if (state != 0) {
        func_02119c4c(arg0 + 0x18, 1);
    } else {
        func_02119c4c(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_0215ec98)->unk_5034 = 0;
        func_02114cec(2, 0x11, 1);
    } else {
        ((Obj *) data_0215ec98)->unk_5034 = 1;
        func_02114cec(2, 0x11, 0);
    }
    if (state == 2) {
        func_02119c4c(arg0 + 0x54, 1);
    } else {
        func_02119c4c(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
