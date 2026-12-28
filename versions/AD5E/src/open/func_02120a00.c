#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5034];
    s32 unk_5034;
} Obj;
extern s32 func_020ce6b4(void);
extern void func_02121bd8(s32 arg0);
extern void func_02121c98(s32 arg0);
extern void func_0212154c(s32 arg0, s32 arg1);
extern void func_021130a8(void);
extern void func_0211311c(void);
extern void func_0211c5fc(s32 arg0, s32 arg1, s32 arg2);
void func_02120a00(s32 arg0) {
    s32 state;
    s16 *prev_p;

    prev_p = (s16 *) (arg0 + 0x1CB8);
    state  = func_020ce6b4();
    if (state != *prev_p) {
        switch (state) {
            case 0:
                func_02121bd8(arg0 + 0x294);
                func_02121bd8(arg0 + 0x2B4);
                func_02121bd8(arg0 + 0x2D4);
                func_021130a8();
                break;
            case 1:
                func_02121c98(arg0 + 0x294);
                func_02121bd8(arg0 + 0x2B4);
                func_02121bd8(arg0 + 0x2D4);
                func_021130a8();
                break;
            case 2:
                func_02121c98(arg0 + 0x294);
                func_02121c98(arg0 + 0x2B4);
                func_02121c98(arg0 + 0x2D4);
                ((Obj *) data_02159f08)->unk_5034 = 0;
                func_0211311c();
                break;
        }
    }
    if (state != 0) {
        func_0212154c(arg0 + 0x18, 1);
    } else {
        func_0212154c(arg0 + 0x18, 0);
    }
    if (state == 2) {
        ((Obj *) data_02159f08)->unk_5034 = 0;
        func_0211c5fc(2, 0x11, 1);
    } else {
        ((Obj *) data_02159f08)->unk_5034 = 1;
        func_0211c5fc(2, 0x11, 0);
    }
    if (state == 2) {
        func_0212154c(arg0 + 0x54, 1);
    } else {
        func_0212154c(arg0 + 0x54, 0);
    }
    *prev_p = state;
}
