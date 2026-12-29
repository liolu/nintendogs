#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

extern s32 func_0203dd1c(s32 arg0);
extern void func_02030df8(s32 arg0, void *arg1);
extern void func_020309bc(s32 arg0, s32 arg1);
extern void func_02030dd4(s32 arg0, void *arg1);

void func_020770e0(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk_90 != 1) {
        return;
    }
    if (*data_021554b0 == 1) {
        return;
    }
    if (func_0203dd1c(arg1) != 0) {
        return;
    }
    switch (arg2) {
        case 1:
            func_02030df8(arg1, (void *) ((s32) arg0 + 0xBC));
            func_020309bc(arg1, 4);
            break;
        case 2:
            func_020309bc(arg1, 3);
            break;
        case 3:
            func_020309bc(arg1, 2);
            break;
        case 4:
            func_02030dd4(arg1, (void *) ((s32) arg0 + 0xBC));
            func_020309bc(arg1, 1);
            break;
    }
}
