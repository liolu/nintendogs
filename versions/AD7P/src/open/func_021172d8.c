#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5038];
    s32 unk_5034;
} Obj;
extern s32 func_02093744(void);
extern void func_021184b0(s32 arg0);
extern void func_02118570(s32 arg0);
extern void func_02117e24(s32 arg0, s32 arg1);
extern void func_021091a4(void);
extern void func_02109218(void);
extern void func_02112ea4(s32 arg0, s32 arg1, s32 arg2);
void func_021172d8(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x1cbc);
    state  = func_02093744();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_021184b0(arg0 + 0x294);
                func_021184b0(arg0 + 0x2B4);
                func_021184b0(arg0 + 0x2D4);
                func_021091a4();
                break;
            case 1:
                func_02118570(arg0 + 0x294);
                func_021184b0(arg0 + 0x2B4);
                func_021184b0(arg0 + 0x2D4);
                func_021091a4();
                break;
            case 2:
                func_02118570(arg0 + 0x294);
                func_02118570(arg0 + 0x2B4);
                func_02118570(arg0 + 0x2D4);
                ((Obj *) data_0215bd78)->unk_5034 = 0;
                func_02109218();
                break;
        }
    }
    if (state != 0) {
        func_02117e24(arg0 + 0x18, 1);
    } else {
        func_02117e24(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_0215bd78)->unk_5034 = 0;
        func_02112ea4(2, 0x11, 1);
    } else {
        ((Obj *) data_0215bd78)->unk_5034 = 1;
        func_02112ea4(2, 0x11, 0);
    }
    if (state == 2) {
        func_02117e24(arg0 + 0x54, 1);
    } else {
        func_02117e24(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
