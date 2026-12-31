/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x3b9c];
    s32 unk_3b9c;
    u8 pad_3ba0[0x104];
    s32 unk_3ca4;
    u8 pad_3ca8[0x1390];
} Obj;
extern s32 func_02102d44(void);
extern void func_020f860c(s32 arg0);
extern void func_020f86cc(s32 arg0);
extern void func_020f7f80(s32 arg0, s32 arg1);
extern void func_020e9e14(void);
extern void func_020e9e88(void);
extern void func_020f309c(s32 arg0, s32 arg1, s32 arg2);
void func_020f7434(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x924);
    state  = func_02102d44();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_020f860c(arg0 + 0x294);
                func_020f860c(arg0 + 0x2B4);
                func_020f860c(arg0 + 0x2D4);
                func_020e9e14();
                break;
            case 1:
                func_020f86cc(arg0 + 0x294);
                func_020f860c(arg0 + 0x2B4);
                func_020f860c(arg0 + 0x2D4);
                func_020e9e14();
                break;
            case 2:
                func_020f86cc(arg0 + 0x294);
                func_020f86cc(arg0 + 0x2B4);
                func_020f86cc(arg0 + 0x2D4);
                ((Obj *) data_021554e8)->unk_3b9c = 0;
                func_020e9e88();
                break;
        }
    }
    if (state != 0) {
        func_020f7f80(arg0 + 0x18, 1);
    } else {
        func_020f7f80(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_021554e8)->unk_3b9c = 0;
        func_020f309c(2, 0x11, 1);
    } else {
        ((Obj *) data_021554e8)->unk_3b9c = 1;
        func_020f309c(2, 0x11, 0);
    }
    if (state == 2) {
        func_020f7f80(arg0 + 0x54, 1);
    } else {
        func_020f7f80(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
