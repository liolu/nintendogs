#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

extern s32 func_02034808(s32 arg0);
extern void func_020274b8(s32 arg0, void *arg1);
extern void func_0202707c(s32 arg0, s32 arg1);
extern void func_02027494(s32 arg0, void *arg1);

void func_020c7df0(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk_90 != 1) {
        return;
    }
    if (*data_0215942c == 1) {
        return;
    }
    if (func_02034808(arg1) != 0) {
        return;
    }
    switch (arg2) {
        case 1:
            func_020274b8(arg1, (void *) ((s32) arg0 + 0xBC));
            func_0202707c(arg1, 4);
            break;
        case 2:
            func_0202707c(arg1, 3);
            break;
        case 3:
            func_0202707c(arg1, 2);
            break;
        case 4:
            func_02027494(arg1, (void *) ((s32) arg0 + 0xBC));
            func_0202707c(arg1, 1);
            break;
    }
}
