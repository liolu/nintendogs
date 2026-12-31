/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x3ca4];
    s32 unk_3ca4;
    u8 pad_3ca8[0x1390];
} Obj;
extern s32 func_020c8f00(void);
extern void func_020be07c(s32 arg0);
extern void func_020be13c(s32 arg0);
extern void func_020bd9f0(s32 arg0, s32 arg1);
extern void func_020af7d4(void);
extern void func_020af848(void);
extern void func_020b8b0c(s32 arg0, s32 arg1, s32 arg2);
void func_020bcea4(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x928);
    state  = func_020c8f00();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_020be07c(arg0 + 0x294);
                func_020be07c(arg0 + 0x2B4);
                func_020be07c(arg0 + 0x2D4);
                func_020af7d4();
                break;
            case 1:
                func_020be13c(arg0 + 0x294);
                func_020be07c(arg0 + 0x2B4);
                func_020be07c(arg0 + 0x2D4);
                func_020af7d4();
                break;
            case 2:
                func_020be13c(arg0 + 0x294);
                func_020be13c(arg0 + 0x2B4);
                func_020be13c(arg0 + 0x2D4);
                ((Obj *) data_02153740)->unk_3ca4 = 0;
                func_020af848();
                break;
        }
    }
    if (state != 0) {
        func_020bd9f0(arg0 + 0x18, 1);
    } else {
        func_020bd9f0(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_02153740)->unk_3ca4 = 0;
        func_020b8b0c(2, 0x11, 1);
    } else {
        ((Obj *) data_02153740)->unk_3ca4 = 1;
        func_020b8b0c(2, 0x11, 0);
    }
    if (state == 2) {
        func_020bd9f0(arg0 + 0x54, 1);
    } else {
        func_020bd9f0(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
