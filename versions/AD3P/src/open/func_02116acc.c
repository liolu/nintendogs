#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5034];
    s32 unk_5034;
} Obj;
extern s32 func_02093590(void);
extern void func_02117ca4(s32 arg0);
extern void func_02117d64(s32 arg0);
extern void func_02117618(s32 arg0, s32 arg1);
extern void func_02108f18(void);
extern void func_02108f8c(void);
extern void func_02112668(s32 arg0, s32 arg1, s32 arg2);
void func_02116acc(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x1CB8);
    state  = func_02093590();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_02117ca4(arg0 + 0x294);
                func_02117ca4(arg0 + 0x2B4);
                func_02117ca4(arg0 + 0x2D4);
                func_02108f18();
                break;
            case 1:
                func_02117d64(arg0 + 0x294);
                func_02117ca4(arg0 + 0x2B4);
                func_02117ca4(arg0 + 0x2D4);
                func_02108f18();
                break;
            case 2:
                func_02117d64(arg0 + 0x294);
                func_02117d64(arg0 + 0x2B4);
                func_02117d64(arg0 + 0x2D4);
                ((Obj *) data_0215bca8)->unk_5034 = 0;
                func_02108f8c();
                break;
        }
    }
    if (state != 0) {
        func_02117618(arg0 + 0x18, 1);
    } else {
        func_02117618(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_0215bca8)->unk_5034 = 0;
        func_02112668(2, 0x11, 1);
    } else {
        ((Obj *) data_0215bca8)->unk_5034 = 1;
        func_02112668(2, 0x11, 0);
    }
    if (state == 2) {
        func_02117618(arg0 + 0x54, 1);
    } else {
        func_02117618(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
