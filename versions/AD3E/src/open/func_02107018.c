#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5034];
    s32 unk_5034;
} Obj;
extern s32 func_020ce6b4(void);
extern void func_021081f0(s32 arg0);
extern void func_021082b0(s32 arg0);
extern void func_02107b64(s32 arg0, s32 arg1);
extern void func_020f96c0(void);
extern void func_020f9734(void);
extern void func_02102c14(s32 arg0, s32 arg1, s32 arg2);
void func_02107018(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x1CB8);
    state  = func_020ce6b4();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_021081f0(arg0 + 0x294);
                func_021081f0(arg0 + 0x2B4);
                func_021081f0(arg0 + 0x2D4);
                func_020f96c0();
                break;
            case 1:
                func_021082b0(arg0 + 0x294);
                func_021081f0(arg0 + 0x2B4);
                func_021081f0(arg0 + 0x2D4);
                func_020f96c0();
                break;
            case 2:
                func_021082b0(arg0 + 0x294);
                func_021082b0(arg0 + 0x2B4);
                func_021082b0(arg0 + 0x2D4);
                ((Obj *) data_02159eb4)->unk_5034 = 0;
                func_020f9734();
                break;
        }
    }
    if (state != 0) {
        func_02107b64(arg0 + 0x18, 1);
    } else {
        func_02107b64(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_02159eb4)->unk_5034 = 0;
        func_02102c14(2, 0x11, 1);
    } else {
        ((Obj *) data_02159eb4)->unk_5034 = 1;
        func_02102c14(2, 0x11, 0);
    }
    if (state == 2) {
        func_02107b64(arg0 + 0x54, 1);
    } else {
        func_02107b64(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
