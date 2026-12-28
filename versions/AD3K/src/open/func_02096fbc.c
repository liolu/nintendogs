#include "m2c.h"

#include "globals.h"
void func_02097198(s32 arg0, s32 arg1, u32 arg2);
void func_02096fbc(s32 arg0) {
    u16 i;

    func_02097198((s32) data_0215c644, 0, 0);
    func_02097198((s32) data_0215c644, 6, 0);
    for (i = 0; i < 3; i++) {
        func_02097198((s32) data_0215c644, 1, (u16) (s16) i);
    }
    for (i = 0; i < 3; i++) {
        func_02097198((s32) data_0215c644, 2, (u16) (s16) i);
    }
    func_02097198(arg0, 3, 0);
    for (i = 0; i < 5; i++) {
        func_02097198(arg0, 4, i);
    }
    for (i = 0; i < 5; i++) {
        func_02097198(arg0, 5, i);
    }
}
