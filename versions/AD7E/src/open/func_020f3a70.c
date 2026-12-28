#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5038];
    s32 unk_5034;
} Obj;
extern s32 func_020ba2ec(void);
extern void func_020f4c48(s32 arg0);
extern void func_020f4d08(s32 arg0);
extern void func_020f45bc(s32 arg0, s32 arg1);
extern void func_020e593c(void);
extern void func_020e59b0(void);
extern void func_020ef63c(s32 arg0, s32 arg1, s32 arg2);
void func_020f3a70(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x1cbc);
    state  = func_020ba2ec();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_020f4c48(arg0 + 0x294);
                func_020f4c48(arg0 + 0x2B4);
                func_020f4c48(arg0 + 0x2D4);
                func_020e593c();
                break;
            case 1:
                func_020f4d08(arg0 + 0x294);
                func_020f4c48(arg0 + 0x2B4);
                func_020f4c48(arg0 + 0x2D4);
                func_020e593c();
                break;
            case 2:
                func_020f4d08(arg0 + 0x294);
                func_020f4d08(arg0 + 0x2B4);
                func_020f4d08(arg0 + 0x2D4);
                ((Obj *) data_0215b8b4)->unk_5034 = 0;
                func_020e59b0();
                break;
        }
    }
    if (state != 0) {
        func_020f45bc(arg0 + 0x18, 1);
    } else {
        func_020f45bc(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_0215b8b4)->unk_5034 = 0;
        func_020ef63c(2, 0x11, 1);
    } else {
        ((Obj *) data_0215b8b4)->unk_5034 = 1;
        func_020ef63c(2, 0x11, 0);
    }
    if (state == 2) {
        func_020f45bc(arg0 + 0x54, 1);
    } else {
        func_020f45bc(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
